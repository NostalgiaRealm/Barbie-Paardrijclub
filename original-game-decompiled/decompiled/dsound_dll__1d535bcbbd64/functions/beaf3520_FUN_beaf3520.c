
/* ==== FUN_beaf3520 @ beaf3520 ==== 
 * signature: int __thiscall FUN_beaf3520(void * this, undefined4 * param_1)
 * body: beaf3520-beaf358c
 */

int __thiscall FUN_beaf3520(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_beaf1000(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  else {
    *puVar1 = &PTR_thunk_FUN_beaf12e0_beb0c088;
    *(undefined4 **)((int)this + 0x24) = puVar1;
  }
  if (*(int **)((int)this + 0x24) == (int *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x2c))(this);
    if (iVar2 == 0) goto LAB_beaf3580;
    FUN_beaf1010(*(LPVOID *)((int)this + 0x24));
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_beaf3580:
  *param_1 = *(undefined4 *)((int)this + 0x24);
  return 0;
}


