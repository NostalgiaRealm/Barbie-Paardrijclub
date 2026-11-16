
/* ==== recovered_verified_entry_0040ea84 @ 0040ea84 ==== 
 * signature: undefined recovered_verified_entry_0040ea84(void)
 * body: 0040ea84-0040eacf;0040eafc-0040ecaf
 * note: Independently verified entry; input bytes unchanged. Evidence: Direct CALL0040e874 targets0040ea84 PUSH EBP prologue; original speculative function inside preceding zero padding must be removed.
 */

/* Independently verified entry; input bytes unchanged. Evidence: Direct CALL0040e874
   targets0040ea84 PUSH EBP prologue; original speculative function inside preceding zero padding
   must be removed. */

void recovered_verified_entry_0040ea84(int *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar7;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  char *pcStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  pcStack_18 = (char *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piVar6 = param_3;
  pcVar2 = (code *)&stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_3[2] == 0) {
    FUN_0040db04(0xf018,param_2);
    piVar6 = extraout_ECX;
    param_2 = extraout_EDX;
    pcVar2 = pcStack_28;
  }
  pcStack_28 = pcVar2;
  puVar1 = (undefined1 *)*param_3;
  switch(*puVar1) {
  case 1:
    cVar4 = FUN_0040de28((int)piStack_8,param_2,(uint)piVar6);
    if (cVar4 == '\a') {
      FUN_0040e4e8((int)piStack_8,(int *)&pcStack_18,extraout_ECX_00);
      FUN_0040e930(piStack_c,param_3,pcStack_18);
    }
    else {
      iVar5 = FUN_0040e59c((int)piStack_8,extraout_EDX_00,extraout_ECX_00);
      FUN_0040a284(piStack_c,param_3,iVar5);
    }
    break;
  case 2:
    bVar3 = FUN_0040dedc((int)piStack_8,param_2,(uint)piVar6);
    FUN_0040a284(piStack_c,param_3,(uint)bVar3);
    break;
  case 3:
    FUN_0040e4e8((int)piStack_8,(int *)&pcStack_18,(uint)piVar6);
    iVar5 = FUN_0040db34((int)puVar1,(int)pcStack_18);
    FUN_0040a284(piStack_c,param_3,iVar5);
    break;
  case 4:
    FUN_0040e4a8((int)piStack_8,param_2,(uint)piVar6);
    FUN_0040a4e8(piStack_c,param_3);
    break;
  case 5:
  case 10:
    FUN_0040f06c((int)piStack_8,(int *)&pcStack_18,(uint)piVar6);
    FUN_0040a440(piStack_c,param_3,(undefined4 *)pcStack_18);
    break;
  case 6:
    iVar5 = FUN_0040ef54((int)piStack_8,(int)puVar1);
    FUN_0040a284(piStack_c,param_3,iVar5);
    break;
  case 7:
    cVar4 = FUN_0040de28((int)piStack_8,param_2,(uint)piVar6);
    if (cVar4 == '\r') {
      FUN_0040f0cc((int)piStack_8,extraout_EDX_01,extraout_ECX_01);
      FUN_0040a284(piStack_c,param_3,0);
    }
    else if (cVar4 == '\x0e') {
      FUN_0040f0cc((int)piStack_8,extraout_EDX_01,extraout_ECX_01);
      piVar6 = (int *)FUN_0040a214(piStack_c,param_3);
      FUN_0040df64((int)piStack_8,piVar6);
    }
    else {
      FUN_0040e4e8((int)piStack_8,(int *)&pcStack_18,extraout_ECX_01);
      FUN_0040e998(piStack_c,param_3,pcStack_18,(int)puVar7);
    }
    break;
  case 8:
    cVar4 = FUN_0040de28((int)piStack_8,param_2,(uint)piVar6);
    if (cVar4 == '\r') {
      FUN_0040f0cc((int)piStack_8,extraout_EDX_02,extraout_ECX_02);
      FUN_0040a5c0(piStack_c,(int)param_3,(undefined4 *)&DAT_0047b234);
    }
    else {
      FUN_0040e4e8((int)piStack_8,(int *)&pcStack_18,extraout_ECX_02);
      iStack_14 = (**(code **)(*piStack_8 + 0x10))(piStack_8,piStack_8[6],pcStack_18);
      iStack_10 = piStack_8[6];
      if (iStack_14 != 0) {
        FUN_0040a5c0(piStack_c,(int)param_3,&iStack_14);
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040ecb7;
  pcStack_2c = (code *)0x40ecaf;
  FUN_00403484((int *)&pcStack_18);
  return;
}


