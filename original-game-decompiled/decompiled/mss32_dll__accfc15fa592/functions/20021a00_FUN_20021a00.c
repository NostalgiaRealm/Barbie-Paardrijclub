
/* ==== FUN_20021a00 @ 20021a00 ==== 
 * signature: bool __fastcall FUN_20021a00(int param_1, int param_2)
 * body: 20021a00-20021aaf
 */

bool __fastcall FUN_20021a00(int param_1,int param_2)

{
  ushort *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint local_28 [2];
  undefined *local_20;
  ushort *local_1c;
  uint local_14 [2];
  undefined *local_c;
  ushort *local_8;
  
  local_20 = &DAT_20037b90;
  local_1c = (ushort *)(param_1 + 0x4aa);
  puVar1 = (ushort *)(param_1 + 0x1a8);
  local_28[0] = (uint)*local_1c * 2 + 2;
  local_c = &DAT_20037b98;
  local_14[0] = (uint)*puVar1 * 6 + 2;
  local_8 = puVar1;
  if (*local_1c != 0) {
    bVar2 = FUN_20020b50(param_2,local_28);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return true;
    }
  }
  if (*puVar1 != 0) {
    bVar2 = FUN_20020b50(param_2,local_14);
    if (CONCAT31(extraout_var_00,bVar2) == 0) {
      return true;
    }
  }
  bVar2 = FUN_20020b50(param_2,(uint *)(param_1 + 0x84ac));
  return CONCAT31(extraout_var_01,bVar2) == 0;
}


