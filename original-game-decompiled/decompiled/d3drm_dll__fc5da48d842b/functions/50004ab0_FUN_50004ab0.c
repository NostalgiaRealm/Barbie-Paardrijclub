
/* ==== FUN_50004ab0 @ 50004ab0 ==== 
 * signature: int __stdcall FUN_50004ab0(int param_1)
 * body: 50004ab0-50004b0f
 */

int FUN_50004ab0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = FUN_5003a310();
  if (-1 < iVar1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 8);
    }
    iVar1 = FUN_50004110(puVar2,local_4);
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


