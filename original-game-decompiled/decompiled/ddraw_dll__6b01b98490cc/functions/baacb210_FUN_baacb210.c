
/* ==== FUN_baacb210 @ baacb210 ==== 
 * signature: undefined4 __stdcall FUN_baacb210(int * param_1)
 * body: baacb210-baacb2f3
 */

undefined4 FUN_baacb210(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint local_4;
  
  piVar1 = param_1 + 7;
  FUN_baacc690(param_1[1]);
  if (param_1[2] == 0) {
    piVar6 = (int *)0x0;
    piVar5 = (int *)param_1[1];
  }
  else {
    piVar6 = param_1 + 3;
    piVar5 = (int *)param_1[1];
  }
  iVar3 = FUN_baac93e0(piVar5,piVar6);
  *piVar1 = iVar3;
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    param_1[8] = -0x7fffbffb;
  }
  else {
    if ((iVar3 != -0x452453) && (param_1[2] != 0)) {
      iVar2 = param_1[1];
      if ((*(uint *)(iVar2 + 0x1c) & 0x2000) == 0) {
        uVar4 = *(undefined4 *)(*param_1 + 0x3c4);
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x34);
      }
      switch(uVar4) {
      case 1:
        local_4 = (uint)param_1[3] >> 3;
        break;
      case 2:
        local_4 = (uint)param_1[3] >> 2;
        break;
      default:
        break;
      case 4:
        local_4 = (uint)param_1[3] >> 1;
        break;
      case 8:
        local_4 = param_1[3];
        break;
      case 0x10:
        local_4 = param_1[3] * 2;
        break;
      case 0x18:
        local_4 = param_1[3] * 3;
        break;
      case 0x20:
        local_4 = param_1[3] << 2;
      }
      *piVar1 = *(int *)(*(int *)(iVar2 + 4) + 0x18) * param_1[4] + local_4 + iVar3;
    }
    param_1[8] = 0;
  }
  return 1;
}


