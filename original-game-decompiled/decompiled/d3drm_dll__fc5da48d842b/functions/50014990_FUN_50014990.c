
/* ==== FUN_50014990 @ 50014990 ==== 
 * signature: undefined __cdecl FUN_50014990(int param_1, int param_2)
 * body: 50014990-500149bb
 */

void __cdecl FUN_50014990(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x94) == DAT_5004e660) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  }
  FUN_50015700(param_1,param_2);
  *(undefined1 *)(param_2 + 0xa8) = 1;
  return;
}


