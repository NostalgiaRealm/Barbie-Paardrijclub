
/* ==== FUN_beaf36c0 @ beaf36c0 ==== 
 * signature: undefined4 __thiscall FUN_beaf36c0(void * this, uint * param_1, uint * param_2)
 * body: beaf36c0-beaf36fd
 */

undefined4 __thiscall FUN_beaf36c0(void *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  bVar1 = *(byte *)((int)this + 0x18);
  iVar3 = *(int *)(iVar2 + 0x15c);
  iVar2 = *(int *)(iVar2 + 0x150);
  *param_1 = (uint)(iVar3 * iVar2) >> (bVar1 & 0x1f);
  *param_2 = (iVar2 + 3U & 7) * iVar3 >> (bVar1 & 0x1f);
  return 0;
}


