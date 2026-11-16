
/* ==== FUN_beaf38f0 @ beaf38f0 ==== 
 * signature: int __thiscall FUN_beaf38f0(void * this, undefined4 * param_1)
 * body: beaf38f0-beaf395c
 */

int __thiscall FUN_beaf38f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_beaf1000(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  else {
    *puVar1 = &PTR_FUN_beb0c0f8;
    *(undefined4 **)((int)this + 0x24) = puVar1;
  }
  if (*(int **)((int)this + 0x24) == (int *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x2c))(this);
    if (iVar2 == 0) goto LAB_beaf3950;
    FUN_beaf1010(*(LPVOID *)((int)this + 0x24));
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_beaf3950:
  *param_1 = *(undefined4 *)((int)this + 0x24);
  return 0;
}


