#include <rtos/symbol.h>
#include "dax_inf.h"

// Force linking and export C API symbols of Dolby DAX library
EXPORT_SYMBOL(dax_query_persist_memory);
EXPORT_SYMBOL(dax_query_scratch_memory);
EXPORT_SYMBOL(dax_query_period_frames);
EXPORT_SYMBOL(dax_init);
EXPORT_SYMBOL(dax_process);
EXPORT_SYMBOL(dax_set_param);
EXPORT_SYMBOL(dax_set_enable);
EXPORT_SYMBOL(dax_set_volume);
EXPORT_SYMBOL(dax_set_device);
EXPORT_SYMBOL(dax_set_ctc_enable);
EXPORT_SYMBOL(dax_get_version);
EXPORT_SYMBOL(dax_find_params);
EXPORT_SYMBOL(dax_free);
