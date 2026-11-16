
/* ==== FUN_50001b00 @ 50001b00 ==== 
 * signature: int __stdcall FUN_50001b00(void)
 * body: 50001b00-50001b79
 */

int FUN_50001b00(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_stack_00000010;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  if (in_stack_00000010 == (undefined4 *)0x0) {
    iVar1 = FUN_500134a0(0x88760316);
  }
  else {
    *in_stack_00000010 = 0;
    iVar1 = FUN_5003a310();
    if (iVar1 == 0) {
      puVar2 = FUN_500040e0(local_4,&DAT_5004b150,0,&DAT_5004b2b0);
      *in_stack_00000010 = puVar2;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


