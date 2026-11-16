
/* ==== FUN_00405ba7 @ 00405ba7 ==== 
 * signature: undefined __cdecl FUN_00405ba7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 00405ba7-00405bcb
 */

void __cdecl FUN_00405ba7(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_0040745c(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}


