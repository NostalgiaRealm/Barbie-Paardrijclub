
/* ==== FUN_0044e7a4 @ 0044e7a4 ==== 
 * signature: undefined __register FUN_0044e7a4(int * param_1, byte param_2)
 * body: 0044e7a4-0044e876
 */

void FUN_0044e7a4(int *param_1,byte param_2)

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
  byte local_18 [4];
  byte local_14;
  byte local_13;
  undefined4 *local_10;
  UINT local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  bVar1 = FUN_004027fc(param_2);
  bVar2 = FUN_0044f5a0((int)local_8);
  bVar2 = FUN_004027fc(bVar2);
  if (bVar1 != bVar2) {
    if (param_2 != 0) {
      local_c = SetErrorMode(1);
      uStackY_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_3c;
      local_14 = 1;
      local_13 = param_2;
      FUN_004028c0(local_18,&local_14);
      FUN_00402890(local_18,(byte *)FUN_0044e8dc,2);
      FUN_004035a4((int *)&local_10,local_18);
      bVar3 = FUN_00407920((undefined *)local_10);
      if (!bVar3) {
        DVar4 = GetLastError();
        FUN_00408b98(DVar4,(int *)&local_10);
        iVar5 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_10);
        FUN_004031a0(iVar5);
      }
      *in_FS_OFFSET = uStackY_3c;
      uStackY_3c = 0x44e876;
      SetErrorMode(local_c);
      return;
    }
    if ((char)local_8[0x50] == '\0') {
      (**(code **)(*local_8 + 0x8c))();
      (**(code **)(*local_8 + 0x88))();
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044e8d5;
  pcStack_2c = (code *)0x44e8cd;
  FUN_00403484((int *)&local_10);
  return;
}


