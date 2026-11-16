
/* ==== FUN_500204a0 @ 500204a0 ==== 
 * signature: int __cdecl FUN_500204a0(int param_1, int * param_2, int param_3, int * param_4)
 * body: 500204a0-500205f3
 */

int __cdecl FUN_500204a0(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_4;
  iVar1 = *param_2;
  iVar4 = 0;
  if (0 < iVar5) {
    piVar3 = (int *)(param_1 + 4);
    do {
      if ((((((*piVar3 == *(int *)(param_3 + 4)) && (piVar3[1] == *(int *)(param_3 + 8))) &&
            (piVar3[2] == *(int *)(param_3 + 0xc))) &&
           ((piVar3[3] == *(int *)(param_3 + 0x10) && (piVar3[5] == *(int *)(param_3 + 0x18))))) &&
          ((piVar3[6] == *(int *)(param_3 + 0x1c) &&
           ((piVar3[7] == *(int *)(param_3 + 0x20) && (piVar3[8] == *(int *)(param_3 + 0x24)))))))
         && (*(float *)(param_3 + 0x3c) == (float)piVar3[0xe])) {
        return iVar4;
      }
      piVar3 = piVar3 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = iVar5 * 0x40;
  *(undefined4 *)(param_1 + 4 + iVar4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 8 + iVar4) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0xc + iVar4) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_1 + 0x10 + iVar4) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_1 + 0x18 + iVar4) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_1 + 0x1c + iVar4) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_1 + 0x20 + iVar4) = *(undefined4 *)(param_3 + 0x20);
  iVar5 = iVar5 + 1;
  *(undefined4 *)(param_1 + 0x24 + iVar4) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_1 + 0x3c + iVar4) = *(undefined4 *)(param_3 + 0x3c);
  if (iVar1 <= iVar5) {
    uVar2 = FUN_50010ee0(&param_1,(iVar1 * 4 + 200) * 0xf);
    if (uVar2 == 0) {
      iVar5 = FUN_50013490();
      return iVar5;
    }
    *param_2 = iVar1 + 0x32;
  }
  *param_4 = iVar5;
  return iVar5;
}


