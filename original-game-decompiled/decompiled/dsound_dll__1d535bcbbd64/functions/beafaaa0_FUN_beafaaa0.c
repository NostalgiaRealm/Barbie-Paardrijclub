
/* ==== FUN_beafaaa0 @ beafaaa0 ==== 
 * signature: bool __cdecl FUN_beafaaa0(int * param_1, int * param_2)
 * body: beafaaa0-beafaaf2
 */

bool __cdecl FUN_beafaaa0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  uVar4 = 0x10;
  if ((short)*param_1 != 1) {
    uVar4 = *(ushort *)(param_1 + 4) + 0x12;
  }
  uVar3 = 0x10;
  if ((short)*param_2 != 1) {
    uVar3 = *(ushort *)(param_2 + 4) + 0x12;
  }
  if (uVar3 != uVar4) {
    return false;
  }
  uVar3 = uVar4 >> 2;
  bVar7 = uVar3 == 0;
  do {
    piVar5 = param_1;
    piVar6 = param_2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar6 = param_2 + 1;
    piVar5 = param_1 + 1;
    bVar7 = *param_1 == *param_2;
    param_1 = piVar5;
    param_2 = piVar6;
  } while (bVar7);
  if (bVar7) {
    uVar4 = uVar4 & 3;
    bVar7 = uVar4 == 0;
    do {
      if (uVar4 == 0) {
        return bVar7;
      }
      uVar4 = uVar4 - 1;
      iVar1 = *piVar6;
      iVar2 = *piVar5;
      bVar7 = true;
      piVar5 = (int *)((int)piVar5 + 1);
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)iVar2 == (char)iVar1);
  }
  return false;
}


