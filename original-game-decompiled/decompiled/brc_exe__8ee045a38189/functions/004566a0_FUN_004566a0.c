
/* ==== FUN_004566a0 @ 004566a0 ==== 
 * signature: undefined __thiscall FUN_004566a0(void * this, int param_1, int param_2)
 * body: 004566a0-004566d3
 */

void __thiscall FUN_004566a0(void *this,int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x4c) != 1) {
    pcVar1 = (char *)(param_1 + 0x2c);
  }
  FUN_00447270(*(void **)((int)this + 0x20),pcVar1);
  if (param_2 != 0) {
    FUN_004566e0(this,param_1);
  }
  return;
}


