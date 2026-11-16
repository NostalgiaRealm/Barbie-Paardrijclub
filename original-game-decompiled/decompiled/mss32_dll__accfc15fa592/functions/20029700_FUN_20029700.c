
/* ==== FUN_20029700 @ 20029700 ==== 
 * signature: int __cdecl FUN_20029700(SIZE_T param_1, int param_2)
 * body: 20029700-2002973f
 */

int __cdecl FUN_20029700(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_20029740(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_2002c890(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


