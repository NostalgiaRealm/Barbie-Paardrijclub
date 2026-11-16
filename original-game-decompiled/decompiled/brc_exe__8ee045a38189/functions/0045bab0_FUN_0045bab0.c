
/* ==== FUN_0045bab0 @ 0045bab0 ==== 
 * signature: int __thiscall FUN_0045bab0(void * this, byte * param_1)
 * body: 0045bab0-0045bb39
 */

int __thiscall FUN_0045bab0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  iVar4 = 0;
  if (*(int *)((int)this + 0x10) < 1) {
    return 0;
  }
  piVar6 = *(int **)((int)this + 0xc);
  do {
    pbVar2 = (byte *)(*piVar6 + 0xc);
    pbVar5 = param_1;
    do {
      bVar1 = *pbVar5;
      bVar7 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) {
LAB_0045bafc:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0045bb01;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar7 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_0045bafc;
      pbVar5 = pbVar5 + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0045bb01:
    if (iVar3 == 0) {
      return (*(int **)((int)this + 0xc))[iVar4];
    }
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 1;
    if (*(int *)((int)this + 0x10) <= iVar4) {
      return 0;
    }
  } while( true );
}


