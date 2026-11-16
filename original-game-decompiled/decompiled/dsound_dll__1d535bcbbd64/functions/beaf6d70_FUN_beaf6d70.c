
/* ==== FUN_beaf6d70 @ beaf6d70 ==== 
 * signature: int __cdecl FUN_beaf6d70(int param_1, short * param_2)
 * body: beaf6d70-beaf6e66
 */

int __cdecl FUN_beaf6d70(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  SIZE_T SVar5;
  int unaff_ESI;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = FUN_beaf8440();
  if (iVar2 != 0) {
    return -0x7787ff9c;
  }
  SVar5 = 0x10;
  if (*param_2 != 1) {
    SVar5 = (ushort)param_2[8] + 0x12;
  }
  piVar3 = (int *)FUN_beb08f20(SVar5);
  if (piVar3 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  RtlMoveMemory(piVar3,param_2,SVar5);
  if ((*(uint *)(unaff_ESI + 0x34) & 2) != 0) {
    if ((*(uint *)(iVar4 + 0x20) & 0x1000) != 0) {
      FUN_beb08f40(*(LPVOID *)(iVar4 + 100));
    }
    *(int **)(iVar4 + 100) = piVar3;
    *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x1000;
    return 0;
  }
  iVar2 = FUN_beb08670();
  if (iVar2 != 0) {
    iVar2 = FUN_beb085b0(*(int *)(iVar1 + 0x1c));
    if (iVar2 == 0) goto LAB_beaf6e4d;
  }
  iVar4 = FUN_beb00f90(iVar4,piVar3,0);
  if (iVar4 != 0) {
    FUN_beb08f40(piVar3);
    return iVar4;
  }
LAB_beaf6e4d:
  if (*(LPVOID *)(iVar1 + 0x28) != (LPVOID)0x0) {
    FUN_beb08f40(*(LPVOID *)(iVar1 + 0x28));
  }
  *(int **)(iVar1 + 0x28) = piVar3;
  return 0;
}


