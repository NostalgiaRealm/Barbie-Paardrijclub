
/* ==== FUN_004685a5 @ 004685a5 ==== 
 * signature: undefined __register FUN_004685a5(uint * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004685a5-004685a7
 */

void FUN_004685a5(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_10;
  uint *puStack_c;
  uint *puStack_8;
  
  puStack_c = (uint *)0x0;
  puStack_10 = (undefined *)0x0;
  pcStack_20 = (code *)0x4685bf;
  puStack_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  bVar1 = FUN_0042dbf4();
  if (bVar1) {
    FUN_00425668((undefined *)puStack_8,(int *)&puStack_c);
    FUN_00403518((int *)&puStack_8,(int)puStack_c);
  }
  else {
    FUN_0042d960((undefined *)puStack_8,(int *)&puStack_10);
    FUN_00425668(puStack_10,(int *)&puStack_c);
    FUN_00403518((int *)&puStack_8,(int)puStack_c);
  }
  iVar2 = (**(code **)(**(int **)(param_4 + -4) + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    uVar4 = true;
    do {
      (**(code **)(**(int **)(param_4 + -4) + 0xc))(*(int **)(param_4 + -4),iVar3,&puStack_c);
      FUN_00403708(puStack_c,puStack_8);
      if ((bool)uVar4) break;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
      uVar4 = iVar2 == 0;
    } while (!(bool)uVar4);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046866d;
  pcStack_24 = (code *)0x468665;
  FUN_004034a4((int *)&puStack_10,3);
  return;
}


