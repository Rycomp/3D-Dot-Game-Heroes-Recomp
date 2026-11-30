# Development Roadmap

This roadmap is a research plan, not a promise that every stage is already solved.

## Milestone 1 — Project foundation
- [x] Create the C++17 application
- [x] Add a CMake build
- [x] Establish repository structure
- [ ] Build and run locally on Windows

## Milestone 2 — Core runtime
- [ ] Add a small logging system
- [ ] Add runtime configuration
- [ ] Separate platform code from core code
- [x] Add a first automated decoder test

## Milestone 3 — PS3 and Cell research
- [x] Document the PPU instruction-word fields at a high level
- [x] Build a small synthetic PPU instruction-field decoder
- [ ] Study the Cell PPU architecture and relevant instruction set in more depth
- [ ] Study SPU architecture and synchronization concepts
- [ ] Expand instruction-specific decoding and add branch displacement tests

## Milestone 4 — Recompilation research
- [ ] Define an intermediate representation for researched instructions
- [ ] Prototype a tiny translator using synthetic test programs
- [ ] Add correctness tests for translated operations
- [ ] Document unresolved compatibility problems

## Milestone 5 — Platform systems
- [ ] Evaluate a graphics abstraction
- [ ] Evaluate controller and keyboard input
- [ ] Evaluate audio integration
- [ ] Add platform-specific runtime backends

## Milestone 6 — Integration research
- [ ] Design a legally safe user-supplied game-data workflow
- [ ] Document compatibility requirements
- [ ] Test individual systems independently before integration

## Development principles

- Keep each milestone small and testable.
- Prefer readable C++ over premature optimization.
- Do not commit proprietary game files, firmware, keys, or extracted assets.
- Record research findings and cite public technical references.
- Never describe the project as playable until that has been demonstrated.
