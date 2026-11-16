
/* ==== FUN_5666e6e0 @ 5666e6e0 ==== 
 * signature: int __cdecl FUN_5666e6e0(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5666e6e0-5666e8a1
 */

int __cdecl FUN_5666e6e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b00;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if ((((param_2 < 1) || (6 < param_2)) || (param_3 < 1)) || (3 < param_3)) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      if (*(int *)(param_1 + 0x38c) == 0) {
        iVar1 = -0x7789fd07;
      }
      else if (*(int *)(param_1 + 0x28) == 0) {
        iVar1 = -0x7789fd21;
      }
      else if (*(int *)(*(int *)(param_1 + 0x28) + 0x5c) == 0) {
        iVar1 = -0x7789fcfb;
      }
      else {
        if (*(int *)(param_1 + 0x9ba) == 0) {
          iVar1 = FUN_5666d310((int *)(param_1 + 0x9ba),0x2000);
          if (iVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar1 = -0x7ff8fff2;
            goto LAB_5666e8b7;
          }
          iVar1 = FUN_5666d310((int *)(param_1 + 0x9be),0x2000);
          if (iVar1 != 0) {
            FUN_5666d3a0(*(int *)(param_1 + 0x9ba));
            LeaveCriticalSection(DAT_56687464);
            iVar1 = -0x7ff8fff2;
            goto LAB_5666e8b7;
          }
          *(undefined4 *)(param_1 + 0x9ca) = 0x100;
          *(undefined4 *)(param_1 + 0x9d6) = 0x1000;
        }
        *(undefined4 *)(param_1 + 0x996) = 1;
        *(int *)(param_1 + 0x99a) = param_3;
        *(int *)(param_1 + 0x99e) = param_2;
        *(undefined4 *)(param_1 + 0x9c6) = 0;
        *(undefined4 *)(param_1 + 0x9ca) = 0x100;
        *(undefined4 *)(param_1 + 0x9d6) = 0x1000;
        *(undefined4 *)(param_1 + 0x9d2) = 0;
        *(undefined4 *)(param_1 + 0x9c2) = 0;
        *(undefined4 *)(param_1 + 0x9ce) = 0;
        *(undefined4 *)(param_1 + 0x9da) = param_4;
        *(undefined2 *)(param_1 + 0x9de) = 0;
        if (*(int *)(param_1 + 0x40) != *(int *)(*(int *)(param_1 + 0x28) + 0x2c)) {
          iVar1 = FUN_5666c050(*(int *)(param_1 + 0x28));
          if (iVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666e8b7;
          }
        }
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -0x7789fcfe;
    }
  }
LAB_5666e8b7:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


