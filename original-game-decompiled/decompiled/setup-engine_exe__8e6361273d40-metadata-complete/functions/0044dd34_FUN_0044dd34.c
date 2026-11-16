
/* ==== FUN_0044dd34 @ 0044dd34 ==== 
 * signature: undefined __register FUN_0044dd34(int * param_1)
 * body: 0044dd34-0044dd9b
 */

void FUN_0044dd34(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  WPARAM WVar4;
  
  if (((char)param_1[0x58] != '\0') &&
     (iVar2 = (**(code **)(*(int *)param_1[0x3f] + 0x10))(), -1 < iVar2 + -1)) {
    WVar4 = 0;
    do {
      iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],WVar4);
      bVar1 = FUN_004027fc(*(byte *)(param_1 + 0x58));
      if (iVar3 == bVar1 - 0x41) {
        FUN_0042a8a8(param_1,WVar4);
        return;
      }
      WVar4 = WVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0042a8a8(param_1,0xffffffff);
  return;
}


