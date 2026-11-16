
/* ==== FUN_1018_0142 @ 1018:0142 ==== 
 * signature: undefined __stdcall16far FUN_1018_0142(void)
 * body: 1018:0142-1018:017d
 */

void __stdcall16far FUN_1018_0142(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*(long *)(param_1 + 0x44) == -1) {
    iVar1 = *(int *)(param_1 + 0x34);
    param_2 = *(undefined2 *)(param_1 + 0x36);
  }
  if (*(long *)(iVar1 + 0x44) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x44))();
  }
  return;
}


