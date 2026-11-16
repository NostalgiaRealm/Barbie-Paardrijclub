
/* ==== FUN_00499c60 @ 00499c60 ==== 
 * signature: bool __stdcall FUN_00499c60(void)
 * body: 00499c60-00499c78
 */

bool FUN_00499c60(void)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = FUN_0046c780();
  sVar1 = (**(code **)(*piVar2 + 0x2c))();
  return sVar1 < 9;
}


