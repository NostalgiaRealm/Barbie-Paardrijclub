
/* ==== FUN_70053cb0 @ 70053cb0 ==== 
 * signature: undefined __cdecl FUN_70053cb0(int param_1, int param_2)
 * body: 70053cb0-70053cf6
 */

void __cdecl FUN_70053cb0(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) == 0) {
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  else {
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0xc) + param_2;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  else {
    *(int *)(param_2 + 0x48) = *(int *)(param_2 + 0x10) + param_2;
  }
  FUN_7004e270(*(int *)(param_1 + 4),(int *)(param_2 + 0x14),0,0);
  return;
}


