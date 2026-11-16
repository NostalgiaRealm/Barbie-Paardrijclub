
/* ==== FUN_70023c70 @ 70023c70 ==== 
 * signature: undefined4 __cdecl FUN_70023c70(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 70023c70-70023d6f
 */

undefined4 __cdecl FUN_70023c70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uStack_1a;
  undefined4 local_14;
  undefined2 local_10 [4];
  int iStack_8;
  undefined2 *puStack_4;
  
  local_14 = 0x10;
  iVar1 = Ordinal_6(param_3,local_10);
  if (iVar1 == -1) {
    Ordinal_111();
    Ordinal_3(param_3);
    return 0x80004005;
  }
  iVar1 = *(int *)(iStack_8 + 0x40);
  uStack_1a = (undefined2)((uint)&local_14 >> 0x10);
  if (param_1 == 0) {
    if (iVar1 == 2) {
      puStack_4[9] = uStack_1a;
      *(undefined4 *)(puStack_4 + 10) = 0;
      puStack_4[8] = 2;
      return 0;
    }
    if (iVar1 != 6) {
      return 0;
    }
    puStack_4[8] = 6;
    puStack_4[0xe] = local_10[0];
    *(undefined4 *)(puStack_4 + 0xb) = 0;
    puStack_4[0xd] = 0;
    return 0;
  }
  if (iVar1 == 2) {
    *puStack_4 = 2;
    *(undefined4 *)(puStack_4 + 2) = 0;
    puStack_4[1] = uStack_1a;
    return 0;
  }
  if (iVar1 != 6) {
    return 0;
  }
  *puStack_4 = 6;
  puStack_4[6] = local_10[0];
  *(undefined4 *)(puStack_4 + 3) = 0;
  puStack_4[5] = 0;
  return 0;
}


