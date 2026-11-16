
/* ==== FUN_0040c030 @ 0040c030 ==== 
 * signature: undefined __thiscall FUN_0040c030(void * this, byte * param_1)
 * body: 0040c030-0040c093
 */

void __thiscall FUN_0040c030(void *this,byte *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  if (DAT_00809a74 != 0) {
    pcVar3 = s_db9011_008005a4;
    do {
      bVar1 = *param_1;
      bVar4 = bVar1 < (byte)*pcVar3;
      if (bVar1 != *pcVar3) {
LAB_0040c070:
        iVar2 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_0040c075;
      }
      if (bVar1 == 0) break;
      bVar1 = param_1[1];
      bVar4 = bVar1 < (byte)pcVar3[1];
      if (bVar1 != pcVar3[1]) goto LAB_0040c070;
      param_1 = param_1 + 2;
      pcVar3 = pcVar3 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_0040c075:
    if (iVar2 == 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x1b8) + 0x44))("rabbitE",1);
    }
  }
  return;
}


