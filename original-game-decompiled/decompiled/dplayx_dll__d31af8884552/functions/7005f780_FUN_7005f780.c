
/* ==== FUN_7005f780 @ 7005f780 ==== 
 * signature: undefined __cdecl FUN_7005f780(int param_1, LPVOID param_2)
 * body: 7005f780-7005f7b6
 */

void __cdecl FUN_7005f780(int param_1,LPVOID param_2)

{
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x10) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)(*(int *)((int)param_2 + 0x10) + 0xc) = *(undefined4 *)((int)param_2 + 0xc);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  FUN_70057c00(*(LPVOID *)((int)param_2 + 8));
  FUN_70057c00(param_2);
  return;
}


