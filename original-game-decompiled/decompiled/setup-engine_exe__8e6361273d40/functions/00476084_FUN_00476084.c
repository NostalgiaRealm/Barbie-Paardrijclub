
/* ==== FUN_00476084 @ 00476084 ==== 
 * signature: undefined __register FUN_00476084(byte * param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 00476084-0047626e
 */

void FUN_00476084(byte *param_1,undefined4 *param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  byte *local_1c;
  char local_15;
  byte *local_14;
  byte *local_10;
  undefined2 *local_c;
  byte *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = (byte *)0x0;
  local_10 = (byte *)0x0;
  local_14 = (byte *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *param_2 = 0;
  *param_3 = 0;
  local_c = param_3;
  local_8 = param_1;
  FUN_00406da4(param_1,(int *)&local_10);
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_0047627d + 0xb),(char *)local_10);
  if (iVar1 != 0) {
    FUN_004037fc((int)local_10,iVar1 + 2,0x7fffffff,(int *)&local_1c);
    iVar2 = FUN_00431038(local_1c,extraout_EDX,extraout_ECX);
    if ((iVar2 < 0) || (0xff < iVar2)) {
      FUN_0040925c();
    }
    *local_c = (short)(iVar2 << 8);
    FUN_00403928((int *)&local_10,iVar1 - 1);
  }
  iVar2 = FUN_004038e0((char *)(DelphiKnownData_0047627d + 0x17),(char *)local_10);
  iVar3 = FUN_004035f8((int)local_10);
  iVar1 = extraout_ECX_00;
  uVar4 = extraout_EDX_00;
  if (iVar2 == iVar3) {
    FUN_0040925c();
    iVar1 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
  }
  if (iVar2 == 0) {
    iVar1 = FUN_00431038(local_8,uVar4,iVar1);
    if ((iVar1 < 0) || (0xff < iVar1)) {
      FUN_0040925c();
    }
    *(char *)((int)param_2 + 3) = (char)iVar1;
  }
  else {
    FUN_004037fc((int)local_10,1,iVar2 - 1,(int *)&local_1c);
    iVar1 = FUN_00431038(local_1c,extraout_EDX_02,extraout_ECX_02);
    if ((iVar1 < 0) || (0xff < iVar1)) {
      FUN_0040925c();
    }
    *(char *)((int)param_2 + 3) = (char)iVar1;
    FUN_004037fc((int)local_10,iVar2 + 1,0x7fffffff,(int *)&local_10);
    iVar1 = FUN_004038e0((char *)(DelphiKnownData_0047627d + 0x17),(char *)local_10);
    local_15 = iVar1 != 0;
    if (!(bool)local_15) {
      iVar1 = FUN_004035f8((int)local_10);
      iVar1 = iVar1 + 1;
    }
    FUN_004037fc((int)local_10,iVar1 + 1,0x7fffffff,(int *)&local_14);
    FUN_004037fc((int)local_10,1,iVar1 - 1,(int *)&local_10);
    iVar1 = FUN_00431038(local_10,extraout_EDX_03,extraout_ECX_03);
    if ((iVar1 < 0) || (iVar2 = extraout_ECX_04, uVar4 = extraout_EDX_04, 99 < iVar1)) {
      FUN_0040925c();
      iVar2 = extraout_ECX_05;
      uVar4 = extraout_EDX_05;
    }
    if ((iVar1 < 10) && (*local_10 != 0x30)) {
      iVar1 = iVar1 * 10;
    }
    *(char *)((int)param_2 + 2) = (char)iVar1;
    if (local_15 != '\0') {
      iVar1 = FUN_00431038(local_14,uVar4,iVar2);
      if ((iVar1 < 0) || (0xffff < iVar1)) {
        FUN_0040925c();
      }
      *(short *)param_2 = (short)iVar1;
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00476276;
  pcStack_30 = (code *)0x476261;
  FUN_00403484((int *)&local_1c);
  pcStack_30 = (code *)0x47626e;
  FUN_004034a4((int *)&local_14,2);
  return;
}


