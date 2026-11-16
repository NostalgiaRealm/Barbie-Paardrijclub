
/* ==== FUN_2bf676c0 @ 2bf676c0 ==== 
 * signature: undefined4 __stdcall FUN_2bf676c0(undefined4 param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 2bf676c0-2bf67756;2bf6776e-2bf67785
 */

undefined4 FUN_2bf676c0(undefined4 param_1,int param_2,char *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf67757;
  *unaff_FS_OFFSET = &local_10;
  *param_4 = 0;
  if (param_2 == 0) {
    iVar3 = 0x10;
    bVar7 = true;
    pcVar4 = param_3;
    pcVar5 = &DAT_2bf76750;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      puVar2 = (undefined4 *)FUN_2bf73004(8);
      piVar6 = (int *)0x0;
      local_8 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = FUN_2bf677a0(puVar2);
      }
      local_8 = 0xffffffff;
      if (piVar6 == (int *)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        puVar2 = (undefined4 *)*piVar6;
        (*(code *)*puVar2)(piVar6,param_3,param_4);
        (*(code *)puVar2[1])(piVar6);
        (*(code *)puVar2[2])(piVar6);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0x80004002;
    }
  }
  else {
    uVar1 = 0x80040110;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


