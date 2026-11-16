
/* ==== FUN_00421ebc @ 00421ebc ==== 
 * signature: undefined4 __register FUN_00421ebc(int * param_1, int * param_2)
 * body: 00421ebc-004220d4
 */

undefined4 FUN_00421ebc(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  HWND pHVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  DAT_0047b57c = DAT_0047b57c + 1;
  if (param_1[0x4b] == 0) {
    if (param_1 == param_2) {
      param_1[0x42] = 0;
    }
    else {
      param_1[0x42] = (int)param_2;
    }
  }
  *(int **)(DAT_0047e628 + 0x3c) = param_2;
  *(int **)(DAT_0047e628 + 0x40) = param_1;
  puStack_18 = (undefined1 *)0x421f13;
  FUN_0040ba40(*(undefined4 **)(DAT_0047e628 + 0x2c),(int)param_1);
  puStack_18 = (undefined1 *)0x421f24;
  FUN_0040b9bc(*(int **)(DAT_0047e628 + 0x2c),0,param_1);
  if ((*(byte *)((int)param_2 + 0x36) & 0x20) != 0) {
    return 0;
  }
  *(byte *)((int)param_2 + 0x36) = *(byte *)((int)param_2 + 0x36) | 0x20;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar1 = *(int **)(DAT_0047e628 + 0x4c);
  puStack_18 = &stack0xfffffffc;
  if (param_1 != piVar1) {
    puStack_18 = &stack0xfffffffc;
    if (piVar1 != (int *)0x0) {
      puStack_18 = &stack0xfffffffc;
      pHVar4 = (HWND)FUN_004186b4(piVar1);
      *(undefined4 *)(DAT_0047e628 + 0x4c) = 0;
      bVar2 = FUN_0041f400(pHVar4,0xb001);
      if (!bVar2) {
        FUN_00403240();
        uVar5 = FUN_004220e8();
        return uVar5;
      }
    }
    *(int **)(DAT_0047e628 + 0x4c) = param_1;
    pHVar4 = (HWND)FUN_004186b4(param_1);
    bVar2 = FUN_0041f400(pHVar4,CONCAT22(extraout_var,0xb000));
    if (!bVar2) {
      FUN_00403240();
      uVar5 = FUN_004220e8();
      return uVar5;
    }
  }
  if (param_1[0x43] == 0) {
    param_1[0x43] = (int)param_1;
  }
  if ((int *)param_1[0x43] != param_2) {
    while (bVar2 = thunk_FUN_00416529(param_1[0x43],(int)param_2), !bVar2) {
      pHVar4 = (HWND)FUN_004186b4((int *)param_1[0x43]);
      param_1[0x43] = *(int *)(param_1[0x43] + 0x20);
      bVar2 = FUN_0041f400(pHVar4,CONCAT22(extraout_var_00,0xb01b));
      if (!bVar2) {
        FUN_00403240();
        uVar5 = FUN_004220e8();
        return uVar5;
      }
    }
    while (piVar1 = param_2, (int *)param_1[0x43] != param_2) {
      do {
        piVar6 = piVar1;
        piVar1 = (int *)piVar6[8];
      } while ((int *)piVar6[8] != (int *)param_1[0x43]);
      param_1[0x43] = (int)piVar6;
      pHVar4 = (HWND)FUN_004186b4(piVar6);
      bVar2 = FUN_0041f400(pHVar4,CONCAT22(extraout_var_01,0xb01a));
      if (!bVar2) {
        FUN_00403240();
        uVar5 = FUN_004220e8();
        return uVar5;
      }
    }
    for (piVar1 = (int *)param_2[8]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
      uVar5 = FUN_00402c24(piVar1,0x41e46c);
      if ((char)uVar5 != '\0') {
        FUN_004202c4(piVar1,param_2);
      }
    }
    FUN_00415714(param_1,0xb007,0,param_2);
    piVar1 = (int *)param_1[0x56];
    if ((piVar1 != (int *)0x0) && (piVar1 != param_2)) {
      FUN_00415714(piVar1,0xb02a,0,0);
    }
  }
  *in_FS_OFFSET = uStack_20;
  bVar3 = *(byte *)((int)param_2 + 0x36) & 0xdf;
  *(byte *)((int)param_2 + 0x36) = bVar3;
  return CONCAT31(0xffffff,bVar3);
}


