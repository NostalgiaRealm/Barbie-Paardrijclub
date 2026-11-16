
/* ==== FUN_56667020 @ 56667020 ==== 
 * signature: int __stdcall FUN_56667020(int param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, ushort * param_6, uint param_7, uint * param_8)
 * body: 56667020-56667045
 */

int FUN_56667020(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                ushort *param_6,uint param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566802e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  if ((param_5 == 0) || (param_7 == 0)) goto LAB_566671c7;
  if (*(int *)(param_1 + 0x38c) == 0) {
    iVar1 = -0x7789fd07;
    goto LAB_566671cc;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    iVar1 = -0x7789fcfe;
    goto LAB_566671cc;
  }
  if (param_5 < 0x10000) {
    switch(param_2) {
    case 2:
      if ((param_7 & 1) == 0) {
        uVar2 = param_7 >> 1;
LAB_566670fe:
        if (uVar2 < 0x10000) {
          if ((param_3 < 1) || (3 < param_3)) {
            iVar1 = -0x7789fd1f;
          }
          else if (param_1 == 0) {
            iVar1 = -0x7789ff7e;
          }
          else {
            uStack_8 = 0xffffffff;
            if (*(int *)(param_1 + 0x28) == 0) {
              iVar1 = -0x7789fd21;
            }
            else if (*(int *)(*(int *)(param_1 + 0x28) + 0x5c) == 0) {
              iVar1 = -0x7789fcfb;
            }
            else {
              uVar3 = 0;
              if (param_7 != 0) {
                do {
                  if (param_5 <= *param_6) goto LAB_566671c7;
                  param_6 = param_6 + 1;
                  uVar3 = uVar3 + 1;
                } while (uVar3 < param_7);
              }
              *param_8 = uVar2;
              if ((*(int *)(*(int *)(param_1 + 0x28) + 0x2c) == *(int *)(param_1 + 0x40)) ||
                 (iVar1 = FUN_5666c050(*(int *)(param_1 + 0x28)), iVar1 == 0)) {
                iVar1 = 0;
              }
              else {
                LeaveCriticalSection(DAT_56687464);
              }
            }
          }
          goto LAB_566671cc;
        }
      }
      break;
    case 3:
      if (param_7 != 1) {
        uVar2 = param_7 - 1;
        goto LAB_566670fe;
      }
      break;
    case 4:
      if (param_7 % 3 == 0) {
        uVar2 = param_7 / 3;
        goto LAB_566670fe;
      }
      break;
    case 5:
    case 6:
      if (2 < param_7) {
        uVar2 = param_7 - 2;
        goto LAB_566670fe;
      }
      break;
    default:
      iVar1 = -0x7789fd20;
      goto LAB_566671cc;
    }
  }
LAB_566671c7:
  iVar1 = -0x7ff8ffa9;
LAB_566671cc:
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}


