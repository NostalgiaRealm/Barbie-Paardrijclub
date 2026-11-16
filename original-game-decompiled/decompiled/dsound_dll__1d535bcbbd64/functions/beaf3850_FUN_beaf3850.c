
/* ==== FUN_beaf3850 @ beaf3850 ==== 
 * signature: int __thiscall FUN_beaf3850(void * this, int param_1)
 * body: beaf3850-beaf38ef
 */

int __thiscall FUN_beaf3850(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 0x20) + 0x1c);
  iVar3 = 0;
  (**(code **)(*(int *)this + 0xc))(param_1);
  if ((puVar1[7] & 2) != 0) {
    if (puVar1[0x12] != 0) {
      FUN_beb05210(puVar1[0x12]);
      puVar1[0x12] = 0;
    }
    iVar2 = FUN_beb051a0((int)(puVar1 + 0x12),*puVar1,param_1);
    if (iVar2 != 0) {
      iVar3 = -0x7787ff9c;
      puVar1[0x12] = 0;
      if (iVar2 != 0x20) {
        iVar3 = (-(uint)(iVar2 == 7) & 0x6c009) + 0x80004005;
      }
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_beb05e00();
  if (((puVar1[7] & 2) != 0) && (iVar3 == -0x7fffbfff)) {
    iVar3 = 0;
  }
  return iVar3;
}


