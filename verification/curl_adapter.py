import sys, subprocess
argv = sys.stdin.read().strip().split()
r = subprocess.run([r"C:\Windows\System32\curl.exe"] + argv)
sys.exit(r.returncode)
