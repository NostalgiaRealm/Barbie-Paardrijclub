
/* ==== FUN_20017fc0 @ 20017fc0 ==== 
 * signature: undefined4 * __fastcall FUN_20017fc0(undefined4 * param_1)
 * body: 20017fc0-200181c2
 */

undefined4 * __fastcall FUN_20017fc0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  param_1[3] = 0;
  if ((int *)*param_1 == (int *)0x0) {
    _AIL_quick_unload_4(param_1);
    return (undefined4 *)0x0;
  }
  iVar1 = _AIL_file_type_8((int *)*param_1,param_1[1]);
  switch(iVar1) {
  case 1:
  case 2:
  case 4:
    param_1[2] = 2;
    break;
  default:
    _AIL_quick_unload_4(param_1);
    _AIL_set_error_4(s_Unknown_file_type__20036dcc);
    return (undefined4 *)0x0;
  case 5:
    iVar2 = _AIL_MIDI_to_XMI_20(*param_1,param_1[1],&local_8,&local_4,2);
    if (iVar2 == 0) {
      _AIL_quick_unload_4(param_1);
      return (undefined4 *)0x0;
    }
    if (param_1[0xe] == 0) {
      _AIL_mem_free_lock_4((LPCVOID)*param_1);
    }
    *param_1 = local_8;
    param_1[1] = local_4;
  case 6:
  case 7:
  case 8:
    param_1[2] = 1;
  }
  if (param_1[2] == 1) {
    if (DAT_2003e350 == 0) {
      _AIL_quick_unload_4(param_1);
      _AIL_set_error_4(s_XMIDI_support_not_enabled__20036de0);
      return (undefined4 *)0x0;
    }
    if ((((DAT_2003e34c == 0) || (piVar3 = param_1 + 10, param_1[10] != 0)) || (param_1[0xb] != 0))
       || ((iVar1 != 7 && (iVar1 != 8)))) {
      uVar5 = 1;
    }
    else {
      if (iVar1 == 8) {
        _AIL_extract_DLS_24((char *)*param_1,param_1[1],(undefined4 *)0x0,(uint *)0x0,piVar3,
                            (uint *)0x0);
        if ((*piVar3 != 0) && (param_1[0xe] == 0)) {
          _AIL_extract_DLS_24((char *)*param_1,param_1[1],&local_8,(uint *)0x0,(undefined4 *)0x0,
                              (uint *)0x0);
          _AIL_mem_free_lock_4((LPCVOID)*param_1);
          *param_1 = local_8;
        }
      }
      else {
        _AIL_find_DLS_24((char *)*param_1,param_1[1],(undefined4 *)0x0,(int *)0x0,param_1 + 0xb,
                         (undefined4 *)0x0);
      }
      piVar3 = (int *)*piVar3;
      if ((piVar3 != (int *)0x0) || (piVar3 = (int *)param_1[0xb], piVar3 != (int *)0x0)) {
        puVar4 = _AIL_DLS_load_memory_12(DAT_2003e34c,piVar3,0);
        param_1[9] = puVar4;
      }
      uVar5 = 0;
    }
    AIL_set_preference(0x1c,uVar5);
  }
  if ((param_1[2] == 2) && (DAT_2003e348 == 0)) {
    _AIL_quick_unload_4(param_1);
    _AIL_set_error_4(s_Digital_support_not_enabled__20036dfc);
    return (undefined4 *)0x0;
  }
  param_1[4] = 2;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[5] = DAT_20036dc4;
  DAT_20036dc4 = param_1;
  return param_1;
}


