
/* ==== FUN_beaf3ad0 @ beaf3ad0 ==== 
 * signature: undefined __thiscall FUN_beaf3ad0(void * this, uint * param_1, uint * param_2)
 * body: beaf3ad0-beaf3b4c
 */

void __thiscall FUN_beaf3ad0(void *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_beb05f40();
  if (iVar2 == 0) {
    bVar1 = *(byte *)((int)this + 0x18);
    *param_1 = local_8 >> (bVar1 & 0x1f);
    uVar3 = local_4 >> (bVar1 & 0x1f);
    iVar2 = *(int *)((int)this + 0x14);
    *param_2 = uVar3;
    uVar3 = uVar3 + ((uint)(iVar2 * 10) >> 10);
    iVar2 = *(int *)((int)this + 4);
    *param_2 = uVar3;
    if (iVar2 <= (int)uVar3) {
      *param_2 = uVar3 - iVar2;
      return;
    }
  }
  else {
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}


