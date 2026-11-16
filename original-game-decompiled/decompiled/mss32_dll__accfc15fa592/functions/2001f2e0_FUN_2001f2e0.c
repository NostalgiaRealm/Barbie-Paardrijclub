
/* ==== FUN_2001f2e0 @ 2001f2e0 ==== 
 * signature: undefined4 __stdcall FUN_2001f2e0(char * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 2001f2e0-2001f41c
 */

undefined4 FUN_2001f2e0(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  int local_4;
  
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 0;
  }
  iVar1 = FUN_2000b3f0(param_1,&DAT_20037890,4);
  if (iVar1 == 0) {
    iVar1 = FUN_2000b3f0(param_1 + 8,&DAT_20037898,4);
    if (iVar1 == 0) {
      if ((param_2[2] != 0x20534c44) && (param_2[2] != 0x20534c4d)) {
        _AIL_set_error_4(s_Not_a_DLS_file__200378b4);
        return 0;
      }
      uVar4 = 0;
      iVar1 = 0;
      pcVar5 = param_1;
      do {
        pcVar5 = pcVar5 + iVar1;
        iVar1 = FUN_200107f0(*(uint *)(pcVar5 + 4));
        iVar1 = iVar1 + 8;
        uVar4 = uVar4 + iVar1;
        iVar2 = FUN_2000b3f0(pcVar5,&DAT_200378c4,4);
      } while (iVar2 != 0);
      puVar3 = FUN_200102c0();
      FUN_20010400((int)puVar3,(undefined4 *)param_1,uVar4);
      FUN_20010710((int)puVar3,&DAT_200378cc);
      local_4 = FUN_200107f0(param_2[1] + 8);
      FUN_20010400((int)puVar3,&local_4,4);
      FUN_20010710((int)puVar3,&DAT_200378d4);
      FUN_20010400((int)puVar3,param_2,param_2[1] + 8);
      FUN_20010340(puVar3,param_3,param_4);
      return 1;
    }
  }
  _AIL_set_error_4(s_Not_an_XMI_file__200378a0);
  return 0;
}


