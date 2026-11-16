
/* ==== FUN_5001d7c0 @ 5001d7c0 ==== 
 * signature: int __cdecl FUN_5001d7c0(int * param_1)
 * body: 5001d7c0-5001d80d
 */

int __cdecl FUN_5001d7c0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_1[1];
  if ((uVar1 != 0) && (uVar2 = param_1[2], uVar2 < uVar1)) {
    iVar3 = *param_1;
    param_1[2] = uVar2 + 1;
    if (uVar1 <= uVar2 + 1) {
      param_1[1] = uVar1 + 5;
      iVar4 = FUN_50020d80((int)param_1,(uVar1 * 3 + 0xf) * 4);
      if (iVar4 != 0) {
        return 0;
      }
    }
    return iVar3 + uVar2 * 0xc;
  }
  return 0;
}


