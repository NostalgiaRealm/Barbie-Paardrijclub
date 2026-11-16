
/* ==== FUN_00429ddc @ 00429ddc ==== 
 * signature: undefined __thiscall FUN_00429ddc(void * this, byte * param_1)
 * body: 00429ddc-00429ddf
 */

void __thiscall FUN_00429ddc(void *this,byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar3 = &DAT_00803c94;
  do {
    bVar1 = *param_1;
    bVar4 = bVar1 < *pbVar3;
    if (bVar1 != *pbVar3) {
LAB_00429e16:
      iVar2 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
      goto LAB_00429e1b;
    }
    if (bVar1 == 0) break;
    bVar1 = param_1[1];
    bVar4 = bVar1 < pbVar3[1];
    if (bVar1 != pbVar3[1]) goto LAB_00429e16;
    param_1 = param_1 + 2;
    pbVar3 = pbVar3 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_00429e1b:
  if ((iVar2 == 0) && (DAT_0080a0c4 != 0)) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("intromovie",1);
  }
  return;
}


