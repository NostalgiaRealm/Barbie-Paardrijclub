
/* ==== FUN_004566e0 @ 004566e0 ==== 
 * signature: undefined __thiscall FUN_004566e0(void * this, int param_1)
 * body: 004566e0-00456759
 */

void __thiscall FUN_004566e0(void *this,int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  void *local_4;
  
  if (*(int *)(param_1 + 0x4c) == 1) {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x2c;
  }
  local_4 = this;
  FUN_00448d50(&DAT_0080a2e8,(int *)&local_4,&param_1);
  if (local_4 == DAT_0080a2e8) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)local_4 + 0x14);
  }
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x52) == 0)) {
    *(undefined2 *)((int)this + 0x54) = 1;
    *(undefined2 *)(*(int *)((int)this + 0x38) + 0x98) = 1;
    *(undefined4 *)((int)this + 0x58) = 0x6d;
    puVar2 = *(undefined1 **)(iVar1 + 0x2c);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = &DAT_008098d4;
    }
    *(undefined1 **)((int)this + 0x5c) = puVar2;
  }
  return;
}


