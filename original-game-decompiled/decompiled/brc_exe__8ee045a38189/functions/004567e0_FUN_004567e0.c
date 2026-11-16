
/* ==== FUN_004567e0 @ 004567e0 ==== 
 * signature: undefined __thiscall FUN_004567e0(void * this, int param_1)
 * body: 004567e0-00456817
 */

void __thiscall FUN_004567e0(void *this,int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xc;
  if (*(int *)(param_1 + 0x4c) != 1) {
    iVar2 = param_1 + 0x2c;
  }
  puVar1 = *(undefined1 **)((int)this + 0x2c);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_008098d4;
  }
  (**(code **)(**(int **)((int)this + 0x20) + 0x98))(puVar1,iVar2,*(undefined4 *)((int)this + 0x1c))
  ;
  return;
}


