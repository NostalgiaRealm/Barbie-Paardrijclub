
/* ==== FUN_0040dbd0 @ 0040dbd0 ==== 
 * signature: undefined __thiscall FUN_0040dbd0(void * this, byte * param_1)
 * body: 0040dbd0-0040dc33
 */

void __thiscall FUN_0040dbd0(void *this,byte *param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  
  if (DAT_00809a74 != 0) {
    pcVar2 = s_db9011_008005a4;
    do {
      bVar1 = *pcVar2;
      bVar4 = bVar1 < *param_1;
      if (bVar1 != *param_1) {
LAB_0040dc10:
        iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_0040dc15;
      }
      if (bVar1 == 0) break;
      bVar1 = pcVar2[1];
      bVar4 = bVar1 < param_1[1];
      if (bVar1 != param_1[1]) goto LAB_0040dc10;
      pcVar2 = pcVar2 + 2;
      param_1 = param_1 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0040dc15:
    if (iVar3 == 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x1b8) + 0x44))("rabbitE",1);
    }
  }
  return;
}


