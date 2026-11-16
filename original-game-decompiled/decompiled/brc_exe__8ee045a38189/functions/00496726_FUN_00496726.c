
/* ==== FUN_00496726 @ 00496726 ==== 
 * signature: bool __stdcall FUN_00496726(void)
 * body: 00496726-00496737
 */

bool FUN_00496726(void)

{
  HANDLE in_EAX;
  int iVar1;
  
  iVar1 = GetThreadPriority(in_EAX);
  return iVar1 == 0xf;
}


