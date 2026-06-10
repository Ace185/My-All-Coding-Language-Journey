import numpy as np
import matplotlib.pyplot as plt

# Time axis
t = np.linspace(0, 1, 1000)

# Frequencies
fm = 5      # Message frequency
fc = 50     # Carrier frequency

# Amplitudes
Am = 1      # Message amplitude
Ac = 2      # Carrier amplitude

# Message Signal
msg = Am * np.sin(2 * np.pi * fm * t)

# Carrier Signal
carrier = Ac * np.cos(2 * np.pi * fc * t)

# DSB-SC Signal
dsbsc = msg * carrier

# Modulation Index
m = 0.5

# DSB-FC Signal (AM)
dsbfc = Ac * (1 + m * np.sin(2 * np.pi * fm * t)) * np.cos(2 * np.pi * fc * t)

# Plotting
plt.figure(figsize=(12,10))

# Message Signal
plt.subplot(3,1,1)
plt.plot(t, msg)
plt.title("Message Signal")
plt.xlabel("Time")
plt.ylabel("Amplitude")
plt.grid(True)

# DSB-SC
plt.subplot(3,1,2)
plt.plot(t, dsbsc)
plt.title("DSB-SC Signal")
plt.xlabel("Time")
plt.ylabel("Amplitude")
plt.grid(True)

# DSB-FC
plt.subplot(3,1,3)
plt.plot(t, dsbfc)
plt.title("DSB-FC Signal")
plt.xlabel("Time")
plt.ylabel("Amplitude")
plt.grid(True)

plt.tight_layout()
plt.show()