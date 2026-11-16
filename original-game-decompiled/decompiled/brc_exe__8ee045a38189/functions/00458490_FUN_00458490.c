
/* ==== FUN_00458490 @ 00458490 ==== 
 * signature: int * __stdcall FUN_00458490(int param_1, int param_2)
 * body: 00458490-004584bb
 */

int * FUN_00458490(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 == piVar1) {
    return (int *)0x0;
  }
  do {
    if (piVar2[2] == param_1) {
      return piVar2 + 2;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != piVar1);
  return (int *)0x0;
}


