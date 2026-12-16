/*
 * Stub libthermalclient for the Oreo libqti-perfd blob.
 *
 * libqti-perfd links against libthermalclient (Qualcomm thermal-engine's
 * client), which tone doesn't ship: Sony's thermanager does thermal
 * mitigation instead. Without the library perfd can't be loaded and every
 * power HAL boost fails. perfd only uses these calls for perf locks that
 * retune thermal-engine, so reporting "no configs" is enough.
 */

#include <stddef.h>

struct config_instance;

int thermal_client_config_query(char *algo_type, struct config_instance **configs) {
    (void)algo_type;
    if (configs) *configs = NULL;
    return 0;
}

int thermal_client_config_set(struct config_instance *configs, unsigned int config_size) {
    (void)configs;
    (void)config_size;
    return -1;
}

void thermal_client_config_cleanup(struct config_instance *configs, unsigned int config_size) {
    (void)configs;
    (void)config_size;
}
