
/* ==== FUN_5002d7e0 @ 5002d7e0 ==== 
 * signature: int __stdcall FUN_5002d7e0(int * param_1)
 * body: 5002d7e0-5002d802
 */

int FUN_5002d7e0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5002d680(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x14c) = 2;
  return iVar1;
}


