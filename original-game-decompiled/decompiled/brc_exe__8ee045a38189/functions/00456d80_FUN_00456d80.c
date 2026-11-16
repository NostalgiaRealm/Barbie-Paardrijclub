
/* ==== FUN_00456d80 @ 00456d80 ==== 
 * signature: undefined __thiscall FUN_00456d80(void * this, int * param_1)
 * body: 00456d80-00456de6
 */

void __thiscall FUN_00456d80(void *this,int *param_1)

{
  short sVar1;
  undefined1 *puVar2;
  
  if ((*(short *)((int)this + 0x52) == 0) && (*(short *)((int)this + 0x10) == 0)) {
    sVar1 = *(short *)((int)this + 0x54);
    *(undefined2 *)((int)this + 0x10) = 1;
    do {
      if (sVar1 != 0) break;
      FUN_00455fd0(this,*(undefined4 *)((int)this + 0x14),param_1);
      sVar1 = *(short *)((int)this + 0x54);
      if (sVar1 == 0) {
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      }
    } while (*(short *)((int)this + 0x52) == 0);
    if (*(short *)((int)this + 0x52) != 0) {
      puVar2 = *(undefined1 **)((int)this + 0x2c);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_008098d4;
      }
      (**(code **)(*param_1 + 0x90))(puVar2);
    }
  }
  return;
}


