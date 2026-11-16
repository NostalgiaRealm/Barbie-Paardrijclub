
/* ==== FUN_2001a060 @ 2001a060 ==== 
 * signature: uint * __stdcall FUN_2001a060(int param_1, int * param_2, uint param_3)
 * body: 2001a060-2001a17f
 */

uint * FUN_2001a060(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_10c;
  CHAR local_108 [128];
  _OFSTRUCT local_88;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*(code **)(param_1 + 0x18) == (code *)0x0) {
      if (*param_2 == 0x46464952) {
        iVar2 = param_2[1];
        GetTempPathA(0x7f,local_108);
        iVar4 = -1;
        pcVar5 = local_108;
        do {
          pcVar6 = pcVar5;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar6 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar6;
        } while (cVar1 != '\0');
        *(undefined4 *)(pcVar6 + -1) = s_temp_dls_20037034._0_4_;
        *(undefined4 *)(pcVar6 + 3) = s_temp_dls_20037034._4_4_;
        pcVar6[7] = s_temp_dls_20037034[8];
        iVar2 = _AIL_file_write_12(local_108,param_2,iVar2 + 8);
        if (iVar2 == 0) {
          _AIL_set_error_4(s_Could_not_write_temporary_DLS_fi_20037040);
          return (uint *)0x0;
        }
        puVar3 = _AIL_DLS_load_file_12(param_1,(int)local_108,param_3);
        OpenFile(local_108,&local_88,0x200);
        return puVar3;
      }
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x18))
                        (*(undefined4 *)(param_1 + 0x30),param_3 | 1,&local_10c,param_2);
      if (iVar2 == 0) {
        puVar3 = _AIL_mem_alloc_lock_4(8);
        if (puVar3 == (uint *)0x0) {
          return (uint *)0x0;
        }
        *puVar3 = 0;
        puVar3[1] = 0;
        *puVar3 = local_10c;
        puVar3[1] = *(uint *)(param_1 + 0x50);
        *(uint **)(param_1 + 0x50) = puVar3;
        return puVar3;
      }
    }
    _AIL_set_error_4(s_Unable_to_load_DLS_memory_file__20037064);
  }
  return (uint *)0x0;
}


