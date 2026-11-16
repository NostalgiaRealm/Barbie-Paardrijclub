
/* ==== FUN_004565c0 @ 004565c0 ==== 
 * signature: undefined __thiscall FUN_004565c0(void * this, int param_1)
 * body: 004565c0-00456613
 */

void __thiscall FUN_004565c0(void *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (*(int *)(param_1 + 0x4c) == 1) {
    pcVar1 = (char *)(param_1 + 0xc);
  }
  else {
    pcVar1 = (char *)(param_1 + 0x2c);
  }
  iVar2 = FUN_0044c740(*(void **)((int)this + 0x24),pcVar1);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x28) & 2) == 0)) {
    *(undefined2 *)((int)this + 0x54) = 1;
    *(undefined2 *)(*(int *)((int)this + 0x38) + 0x98) = 1;
    *(undefined4 *)((int)this + 0x58) = 0x6a;
    puVar3 = *(undefined1 **)(iVar2 + 0xc);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_008098d4;
    }
    *(undefined1 **)((int)this + 0x60) = puVar3;
  }
  return;
}


