import sys, subprocess
argv = sys.stdin.read().strip().split()
r = subprocess.run([r"C:\Users\Xcloud\Documents\Default Project\blood-work\bcurl\bcurl.exe"] + argv)
sys.exit(r.returncode)
