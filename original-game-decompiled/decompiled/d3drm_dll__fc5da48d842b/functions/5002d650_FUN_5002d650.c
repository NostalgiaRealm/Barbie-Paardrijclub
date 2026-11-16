
/* ==== FUN_5002d650 @ 5002d650 ==== 
 * signature: int __stdcall FUN_5002d650(int * param_1)
 * body: 5002d650-5002d672
 */

int FUN_5002d650(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5002d680(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x14c) = 1;
  return iVar1;
}


