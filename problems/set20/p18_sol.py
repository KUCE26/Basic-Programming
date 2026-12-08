solardict = {}

solardict['태양'] ='Sun'

solardict['지구'] = 'Earth'

solardict['달'] = 'Moon'

english = ["abandon", "ablaze", "abnormality", "abolish"]
korean = ["버리다", "불타는", "변칙", "폐지하다"]
vocab = {}
for i, k in enumerate(english):
    val = korean[i]
    vocab[k] = val

print(solardict)
print(vocab)
