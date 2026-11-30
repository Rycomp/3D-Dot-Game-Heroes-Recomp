# PPU instruction research

## First prototype

DotForge now has a small C++ decoder for the common fields of a 32-bit
PowerPC/Cell PPU instruction word:

- primary opcode (the upper six bits of the stored word);
- RT/RS field;
- RA field;
- RB field;
- low 16-bit immediate field.

It recognises a small set of primary opcode names, including addi, addis,
ori, oris, b, lwz and stw. This is not a complete disassembler:
instruction-specific extended opcodes, branch displacement decoding,
condition-register behaviour, memory semantics and execution are not
implemented yet.

## Synthetic test

The demo uses 0x3860002A, a synthetic encoding of:

    addi r3, r0, 42

The expected decoded fields are:

| Field | Value |
|---|---:|
| Primary opcode | 14 |
| RT/RS | 3 |
| RA | 0 |
| Immediate | 42 (0x002A) |

This value is included only as a self-contained test. No proprietary game
instructions or extracted game data are included.

## Next steps

1. Add instruction-specific decoding for immediate arithmetic.
2. Add branch displacement and AA/LK decoding.
3. Add a small intermediate representation (IR).
4. Test translations against synthetic inputs before considering any
   user-supplied executable data.
