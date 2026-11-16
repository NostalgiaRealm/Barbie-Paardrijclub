
/* ==== FUN_baaa4230 @ baaa4230 ==== 
 * signature: undefined4 __cdecl FUN_baaa4230(uint * param_1)
 * body: baaa4230-baaa429f
 */

undefined4 __cdecl FUN_baaa4230(uint *param_1)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar2 = (*param_1 >> 2) - 2;
  if (0 < iVar2) {
    uVar1 = param_1[1];
    uVar4 = 1;
    iVar5 = 0;
    puVar6 = param_1 + 2;
    do {
      if (((FARPROC)*puVar6 != (FARPROC)0x0) && ((uVar4 & uVar1) == 0)) {
        return 0;
      }
      if ((uVar4 & uVar1) != 0) {
        BVar3 = IsBadCodePtr((FARPROC)*puVar6);
        if (BVar3 != 0) {
          return 0;
        }
      }
      uVar4 = uVar4 * 2;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return 1;
}


