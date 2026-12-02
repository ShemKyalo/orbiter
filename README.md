# Orbiter

Orbiter is a 2D orbital mechanics simulator with the ability to simulate motions of satellites/moons around planets and star systems.

Orbiter uses OpenGL for rendering and its physics modeled from a few [orbit simulation methods](https://en.wikipedia.org/wiki/Orbit_modeling).


# Building
Not yet considered :(

# Roadmap
Currently Orbiter is a 2D simulator as a means to achieve something viable (and something I'll be able to do).

### Phase 0: Setup [DONE]
- Window management [DONE]
- Shader loading [DONE]

### Phase 1: Orbit Mechanics
Current methods to experiment with are Cowell's Method, Encke's Method and Verlet velocity. To test out the methods, these scenarios will be used:
- Satellite(s) orbiting a planet
- Moon(s) orbiting a planet
- Planet(s) orbiting a star
- N-body motion

To make the mechanics more realistic, pertubations to the orbits can be added later.

### Phase 2: Controls
A fun challenge to implement when the mechanics are done.

- Allow the user to control a spacecraft's orbit
- Simulate an [ADCS](https://en.wikipedia.org/wiki/Spacecraft_attitude_determination_and_control) of a satellite

### (Optional) Phase 3: 3D
Extending the simulation to 3 dimensions will be optional ... for now ...