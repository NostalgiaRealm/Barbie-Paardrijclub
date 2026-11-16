
/* ==== FUN_004014d0 @ 004014d0 ==== 
 * signature: undefined __cdecl FUN_004014d0(int * param_1)
 * body: 004014d0-004014f5
 */

void __cdecl FUN_004014d0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != -1) {
    iVar1 = (*DAT_00406170)(*param_1);
    if (iVar1 == -1) {
      (*DAT_00406168)();
    }
    *param_1 = -1;
  }
  return;
}


