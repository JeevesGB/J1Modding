// FUN_00b893a0 at 00b893a0

char * FUN_00b893a0(undefined4 param_1)

{
  char *pcVar1;
  char local_84 [128];
  
  switch(param_1) {
  case 0:
    pcVar1 = s_success_010358a8;
    break;
  case 1:
    pcVar1 = s_failed_010358b0;
    break;
  case 2:
    pcVar1 = s_failed_to_load_WNASPI32_DLL_010358b8;
    break;
  case 3:
    pcVar1 = s_failed_to_get_ASPI_function_addr_010358d4;
    break;
  case 4:
    pcVar1 = s_no_ASPI_devices_found_010358fc;
    break;
  case 5:
    pcVar1 = s_failed_init_01035914;
    break;
  case 6:
    pcVar1 = s_command_unsuccessful_01035920;
    break;
  case 7:
    pcVar1 = s_old_ASPI_manager_01035938;
    break;
  case 8:
    pcVar1 = s_no_ASPI_manager_resident_0103594c;
    break;
  case 9:
    pcVar1 = s_mismatched_ASPI_components_01035968;
    break;
  case 10:
    pcVar1 = s_no_adapters_01035984;
    break;
  case 0xb:
    pcVar1 = s_bad_ASPI_install_01035990;
    break;
  default:
    _sprintf(local_84,s_unknown___d__010359a4,param_1);
    pcVar1 = local_84;
  }
  return pcVar1;
}

