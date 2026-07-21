#ifndef MET_H__
#define MET_H__

#define MAX_PARTICLES 128

// type definitions for the main data types
// these don't have to be aliased but it's convenient
typedef float T_pt;
typedef float T_phi;
typedef float T_pxy;
typedef float T_met;

T_met compute_met(unsigned short n_particles, T_pt pt[MAX_PARTICLES], T_phi phi[MAX_PARTICLES]);

#endif
