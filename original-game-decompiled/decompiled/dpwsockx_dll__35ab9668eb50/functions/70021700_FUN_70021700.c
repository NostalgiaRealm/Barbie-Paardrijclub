
/* ==== FUN_70021700 @ 70021700 ==== 
 * signature: undefined4 __stdcall FUN_70021700(void)
 * body: 70021700-70021775
 */

undefined4 FUN_70021700(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_34 [48];
  int iStack_4;
  
  iVar1 = Ordinal_57(local_34,0x32);
  if (iVar1 != 0) {
    Ordinal_111();
    return 0;
  }
  iVar1 = Ordinal_52(&stack0xffffffc4);
  if (iVar1 == 0) {
    Ordinal_111();
    return 0;
  }
  if (**(int **)(iVar1 + 0xc) != 0) {
    iVar2 = 0;
    do {
      if (**(int **)(*(int *)(iVar1 + 0xc) + iVar2) == iStack_4) {
        return 1;
      }
      iVar2 = iVar2 + 4;
    } while (*(int *)(*(int *)(iVar1 + 0xc) + iVar2) != 0);
  }
  return 0;
}


