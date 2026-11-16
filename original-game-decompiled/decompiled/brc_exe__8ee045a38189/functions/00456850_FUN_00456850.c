
/* ==== FUN_00456850 @ 00456850 ==== 
 * signature: undefined __thiscall FUN_00456850(void * this, int param_1)
 * body: 00456850-0045687b
 */

void __thiscall FUN_00456850(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined2 *)((int)this + 0x54) = 1;
  *(undefined4 *)((int)this + 0x58) = 0x65;
  DVar1 = GetTickCount();
  *(DWORD *)((int)this + 0x5c) = DVar1 + param_1;
  *(undefined2 *)(*(int *)((int)this + 0x38) + 0x98) = 1;
  return;
}


