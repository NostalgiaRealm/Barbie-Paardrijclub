
/* ==== FUN_70057740 @ 70057740 ==== 
 * signature: int __cdecl FUN_70057740(short * param_1, short * param_2)
 * body: 70057740-70057770
 */

int __cdecl FUN_70057740(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*param_2 != 0) {
    do {
      sVar1 = *param_2;
      param_2 = param_2 + 1;
      *param_1 = sVar1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (*param_2 != 0);
    *param_1 = 0;
    return iVar2;
  }
  *param_1 = 0;
  return iVar2;
}


