
/* ==== FUN_0044e7a2 @ 0044e7a2 ==== 
 * signature: undefined __register FUN_0044e7a2(int * param_1, byte param_2)
 * body: 0044e7a2-0044e7a3
 */

void FUN_0044e7a2(int *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  byte abStack_18 [4];
  byte bStack_14;
  byte bStack_13;
  undefined4 *puStack_10;
  UINT UStack_c;
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piStack_8 = param_1;
  bVar1 = FUN_004027fc(param_2);
  bVar2 = FUN_0044f5a0((int)piStack_8);
  bVar2 = FUN_004027fc(bVar2);
  if (bVar1 != bVar2) {
    if (param_2 != 0) {
      UStack_c = SetErrorMode(1);
      uStackY_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_3c;
      bStack_14 = 1;
      bStack_13 = param_2;
      FUN_004028c0(abStack_18,&bStack_14);
      FUN_00402890(abStack_18,(byte *)FUN_0044e8dc,2);
      FUN_004035a4((int *)&puStack_10,abStack_18);
      bVar3 = FUN_00407920((undefined *)puStack_10);
      if (!bVar3) {
        DVar4 = GetLastError();
        FUN_00408b98(DVar4,(int *)&puStack_10);
        iVar5 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_10);
        FUN_004031a0(iVar5);
      }
      *in_FS_OFFSET = uStackY_3c;
      uStackY_3c = 0x44e876;
      SetErrorMode(UStack_c);
      return;
    }
    if ((char)piStack_8[0x50] == '\0') {
      (**(code **)(*piStack_8 + 0x8c))();
      (**(code **)(*piStack_8 + 0x88))();
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044e8d5;
  pcStack_2c = (code *)0x44e8cd;
  FUN_00403484((int *)&puStack_10);
  return;
}


