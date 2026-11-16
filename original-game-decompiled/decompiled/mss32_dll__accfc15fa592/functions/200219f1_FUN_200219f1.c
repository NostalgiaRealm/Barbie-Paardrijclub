
/* ==== FUN_200219f1 @ 200219f1 ==== 
 * signature: bool __fastcall FUN_200219f1(int param_1, int param_2)
 * body: 200219f1-200219ff
 */

bool __fastcall FUN_200219f1(int param_1,int param_2)

{
  ushort *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint auStack_28 [2];
  undefined *puStack_20;
  ushort *puStack_1c;
  uint auStack_14 [2];
  undefined *puStack_c;
  ushort *puStack_8;
  
  puStack_20 = &DAT_20037b90;
  puStack_1c = (ushort *)(param_1 + 0x4aa);
  puVar1 = (ushort *)(param_1 + 0x1a8);
  auStack_28[0] = (uint)*puStack_1c * 2 + 2;
  puStack_c = &DAT_20037b98;
  auStack_14[0] = (uint)*puVar1 * 6 + 2;
  puStack_8 = puVar1;
  if (*puStack_1c != 0) {
    bVar2 = FUN_20020b50(param_2,auStack_28);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return true;
    }
  }
  if (*puVar1 != 0) {
    bVar2 = FUN_20020b50(param_2,auStack_14);
    if (CONCAT31(extraout_var_00,bVar2) == 0) {
      return true;
    }
  }
  bVar2 = FUN_20020b50(param_2,(uint *)(param_1 + 0x84ac));
  return CONCAT31(extraout_var_01,bVar2) == 0;
}


