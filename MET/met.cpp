#include "met.h"
#include "hls_math.h"

T_met compute_met(unsigned short n_particles, T_pt pt[MAX_PARTICLES], T_phi phi[MAX_PARTICLES]){
    T_pxy px = 0.0;
    T_pxy py = 0.0;
ParticleLoop:
    for (unsigned short n = 0; n < n_particles; n++) {
        px += pt[n] * hls::cos(phi[n]);
        py += pt[n] * hls::sin(phi[n]);
    }
    return hls::sqrt(px * px + py * py);
}
