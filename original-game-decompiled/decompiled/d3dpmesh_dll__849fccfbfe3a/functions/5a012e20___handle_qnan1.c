
/* ==== __handle_qnan1 @ 5a012e20 ==== 
 * signature: float10 __cdecl __handle_qnan1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 5a012e20-5a012e6f
 * note: Library Function - Single Match  __handle_qnan1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __handle_qnan1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_5a019018 == 0) {
    fVar2 = __umatherr(1,param_1);
    return fVar2;
  }
  piVar1 = FUN_5a014b80();
  *piVar1 = 0x21;
  FUN_5a012d80();
  return (float10)(double)CONCAT44(param_3,param_2);
}


