import serial

ser = serial.Serial('COM10', 115200)

while True:
    try:
        line = ser.readline().decode(errors='ignore').strip()

        print("Raw:", line)

        # Skip error line
        if line == "ERROR":
            print("Sensor read failed")
            continue

        parts = line.split(',')

        if len(parts) == 3:
            ldr = int(parts[0])
            temp = float(parts[1])
            hum = float(parts[2])

            print("LDR:", ldr)
            print("Temperature:", temp)
            print("Humidity:", hum)
            print("----------------------")

        else:
            print("Invalid data format")

    except Exception as e:
        print("Error:", e)
