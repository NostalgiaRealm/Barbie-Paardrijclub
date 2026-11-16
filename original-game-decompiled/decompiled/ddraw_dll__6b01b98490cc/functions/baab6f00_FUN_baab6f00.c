
/* ==== FUN_baab6f00 @ baab6f00 ==== 
 * signature: undefined __cdecl FUN_baab6f00(int * param_1, int param_2)
 * body: baab6f00-baab711f
 */

void __cdecl FUN_baab6f00(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  tagPALETTEENTRY *ptVar6;
  RGBQUAD local_800 [256];
  tagPALETTEENTRY local_400 [256];
  
  bVar3 = false;
  if (DAT_baad9078 != (undefined4 *)0x0) {
    if ((param_1[7] & 0x2000U) == 0) {
      iVar4 = *(int *)(param_1[1] + 0x10) + 0x3b8;
    }
    else {
      iVar4 = param_1[1] + 0x28;
    }
    if ((*(uint *)(iVar4 + 4) & 0x20) != 0) {
      puVar5 = DAT_baad9078;
      if ((param_1[8] & 0x200U) == 0) {
        for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[2]) {
          piVar2 = (int *)puVar5[1];
          iVar4 = piVar2[1];
          if (param_1[1] == iVar4) {
            if ((piVar2[7] & 0x2000U) == 0) {
              iVar4 = *(int *)(iVar4 + 0x10) + 0x3b8;
            }
            else {
              iVar4 = iVar4 + 0x28;
            }
            if ((*(uint *)(iVar4 + 4) & 0x20) != 0) {
              if (!bVar3) {
                if (param_2 == 0) {
                  iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 0x2c);
                  if (iVar4 == 0) {
                    return;
                  }
                  piVar2 = *(int **)(iVar4 + 4);
                  if ((piVar2[7] & 0x2000U) == 0) {
                    iVar4 = *(int *)(piVar2[1] + 0x10) + 0x3b8;
                  }
                  else {
                    iVar4 = piVar2[1] + 0x28;
                  }
                  if ((*(uint *)(iVar4 + 4) & 0x20) == 0) {
                    return;
                  }
                  GetSystemPaletteEntries(*(HDC *)(*(int *)(*piVar2 + 8) + 0x24),0,0x100,local_400);
                  FUN_baab6ec0(&local_800[0].rgbBlue,(int)local_400);
                }
                else {
                  bVar3 = true;
                  FUN_baab6ec0(&local_800[0].rgbBlue,*(int *)(param_2 + 0x10));
                }
              }
              SetDIBColorTable((HDC)*puVar5,0,0x100,local_800);
            }
          }
        }
      }
      else if (DAT_baad9078 != (undefined4 *)0x0) {
        do {
          piVar2 = (int *)puVar5[1];
          if ((piVar2[7] & 0x2000U) == 0) {
            iVar4 = *(int *)(piVar2[1] + 0x10) + 0x3b8;
          }
          else {
            iVar4 = piVar2[1] + 0x28;
          }
          if (((((*(byte *)(iVar4 + 4) & 0x20) != 0) &&
               (*(int *)(piVar2[1] + 0x10) == *(int *)(param_1[1] + 0x10))) &&
              ((piVar2[9] == 0 || (param_1 == piVar2)))) && ((piVar2[7] & 0x40000000U) == 0)) {
            if (!bVar3) {
              if ((param_2 == 0) || ((*(uint *)(param_2 + 4) & 0x40) == 0)) {
                GetSystemPaletteEntries(*(HDC *)(*(int *)(*param_1 + 8) + 0x24),0,0x100,local_400);
                ptVar6 = local_400;
              }
              else {
                ptVar6 = *(tagPALETTEENTRY **)(param_2 + 0x10);
              }
              bVar3 = true;
              FUN_baab6ec0(&local_800[0].rgbBlue,(int)ptVar6);
            }
            SetDIBColorTable((HDC)*puVar5,0,0x100,local_800);
          }
          puVar1 = puVar5 + 2;
          puVar5 = (undefined4 *)*puVar1;
        } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
        return;
      }
    }
  }
  return;
}


