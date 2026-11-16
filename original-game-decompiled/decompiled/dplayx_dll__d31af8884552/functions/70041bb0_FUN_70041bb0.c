
/* ==== FUN_70041bb0 @ 70041bb0 ==== 
 * signature: undefined4 __cdecl FUN_70041bb0(int param_1, int param_2, undefined4 param_3)
 * body: 70041bb0-70041c5c
 */

undefined4 __cdecl FUN_70041bb0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *lp;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_2 + 4);
  lp = (int *)FUN_70051860(param_1,*(uint *)(param_2 + 8));
  if ((lp != (int *)0x0) && (lp != (int *)0xffffffff)) {
    BVar2 = IsBadWritePtr(lp,100);
    if ((BVar2 == 0) && (*lp == 100)) {
      if ((uVar1 & 0xffff) == 0x17) {
        GetTickCount();
        DVar3 = GetTickCount();
        lp[0x14] = DVar3;
        return 0;
      }
      uVar4 = FUN_70041ac0(param_1,lp,1,*(DWORD *)(param_2 + 0xc));
      return uVar4;
    }
  }
  FUN_70041b50(param_1,param_2,param_3);
  return 0x88770096;
}


