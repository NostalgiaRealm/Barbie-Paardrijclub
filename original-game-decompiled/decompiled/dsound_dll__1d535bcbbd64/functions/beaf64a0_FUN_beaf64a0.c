
/* ==== FUN_beaf64a0 @ beaf64a0 ==== 
 * signature: int __cdecl FUN_beaf64a0(int param_1, int param_2, int param_3)
 * body: beaf64a0-beaf6589
 */

int __cdecl FUN_beaf64a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_beb05d60();
  if (iVar3 == 0) {
    bVar2 = (uint)(param_2 + param_3) <= *(uint *)(iVar1 + 0xc);
    iVar4 = param_3;
    if (!bVar2) {
      iVar4 = *(int *)(iVar1 + 0xc) - param_2;
    }
    if (bVar2) {
      iVar5 = 0;
    }
    else {
      iVar5 = (param_2 - *(int *)(iVar1 + 0xc)) + param_3;
    }
    if ((((*(int *)(iVar1 + 8) + param_2 != 0) || (iVar4 != 0)) ||
        ((bVar2 - 1 & *(uint *)(iVar1 + 8)) != 0)) || (iVar5 != 0)) {
      FUN_beb05db0();
      iVar3 = -0x7fffbffb;
    }
  }
  return iVar3;
}


