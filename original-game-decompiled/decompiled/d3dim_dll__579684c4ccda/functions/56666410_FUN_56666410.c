
/* ==== FUN_56666410 @ 56666410 ==== 
 * signature: int __cdecl FUN_56666410(int param_1, int param_2, float * param_3, uint param_4)
 * body: 56666410-56666800
 */

int __cdecl FUN_56666410(int param_1,int param_2,float *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  
  iVar5 = *(int *)(param_1 + 0x96a);
  iVar4 = iVar5 + 0x184;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar2 + 4) + 0x20) == 0) &&
     ((iVar7 = *(int *)(*(int *)(param_1 + 0x972) + 0x2c), iVar7 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar2 + 0x1c) & 0x10000000) == 0) {
      if ((iVar7 == 0) || ((*(uint *)(*(int *)(iVar7 + 4) + 0x1c) & 0x10000000) == 0)) {
        if ((int *)**(int **)(iVar5 + 0x94) != (int *)0x0) {
          piVar6 = *(int **)**(int **)(iVar5 + 0x94);
          iVar2 = 0;
          piVar1 = piVar6 + 0x11;
          if (0 < *piVar1) {
            do {
              iVar7 = *(int *)(*(int *)(*piVar6 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar7 + 4) + 0x20) != 0) goto LAB_566664ce;
              if ((*(uint *)(iVar7 + 0x1c) & 0x10000000) != 0) {
                iVar2 = -0x7789fe3e;
                goto LAB_566664d3;
              }
              piVar6 = piVar6 + 1;
              iVar2 = iVar2 + 1;
            } while (iVar2 < *piVar1);
          }
        }
        iVar2 = 0;
      }
      else {
        iVar2 = -0x7789fe3e;
      }
    }
    else {
      iVar2 = -0x7789fe3e;
    }
  }
  else {
LAB_566664ce:
    iVar2 = -0x7789fe52;
  }
LAB_566664d3:
  if ((iVar2 == 0) && (iVar2 = FUN_566660b0(param_1), iVar2 == 0)) {
    *(uint *)(iVar5 + 0x14c) = *(int *)(iVar5 + 0x14c) + param_4;
    if (*(uint *)(iVar5 + 0x120) < param_4) {
      iVar7 = (param_4 + 0x10) * 0x20;
      iVar2 = (**(code **)(param_1 + 0x982))(iVar5 + 0x11c,iVar7);
      if (iVar2 != 0) {
        return -0x7ff8fff2;
      }
      iVar2 = (**(code **)(param_1 + 0x982))(iVar5 + 0x128,iVar7);
      if (iVar2 != 0) {
        (**(code **)(param_1 + 0x982))(iVar5 + 0x11c,*(int *)(iVar5 + 0x120) << 5);
        return -0x7ff8fff2;
      }
      *(uint *)(iVar5 + 0x120) = param_4 + 0x10;
    }
    if (*(int *)(iVar5 + 0x340) != 0) {
      return -0x7789fd1d;
    }
    if ((param_2 == 1) || (param_2 == 2)) {
      iVar2 = *(int *)(param_1 + 0x54c);
      *(undefined4 *)(iVar5 + 0x158) = 0x20;
      *(undefined4 *)(iVar5 + 0x160) = 0x20;
      *(float **)(iVar5 + 0x154) = param_3;
      *(undefined4 *)(iVar5 + 0x15c) = *(undefined4 *)(iVar5 + 0x11c);
      *(undefined4 *)(iVar5 + 0x164) = *(undefined4 *)(iVar5 + 0x128);
      (**(code **)(iVar2 + 0x74))(*(undefined4 *)(iVar2 + 0x78),0xe,param_4,iVar5 + 0x150);
      uVar3 = *(uint *)(iVar5 + 0x170) | *(uint *)(iVar5 + 0x134);
      *(uint *)(iVar5 + 0x134) = uVar3;
      *(uint *)(iVar5 + 0x134) = (*(int *)(iVar5 + 0x16c) << 0xc | 0xff000fffU) & uVar3;
      if (*(int *)(iVar5 + 0x16c) != 0) {
        return 0;
      }
      if (param_2 == 1) {
        iVar7 = *(int *)(param_1 + 0x28);
        *(undefined4 *)(iVar5 + 0x18c) = 0x20;
        *(undefined4 *)(iVar5 + 0x188) = *(undefined4 *)(iVar5 + 0x154);
        *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x15c);
        if (*(int *)(iVar7 + 0x70) != 0) {
          iVar5 = FUN_5666bd40(iVar7);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(iVar7 + 0x70) = 0;
        }
        iVar2 = (**(code **)(iVar2 + 0xbc))(*(undefined4 *)(iVar2 + 0xc0),0x17,param_4,iVar4);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x18c) = 0x20;
        *(undefined4 *)(iVar5 + 0x188) = *(undefined4 *)(iVar5 + 0x154);
        *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x15c);
        iVar2 = (**(code **)(iVar2 + 0xcc))(*(undefined4 *)(iVar2 + 0xd0),0x19,param_4,iVar4);
      }
    }
    else {
      if ((*(uint *)(param_1 + 0x9da) & 4) == 0) {
        *(undefined4 *)(iVar5 + 0x158) = 0x20;
        *(undefined4 *)(iVar5 + 0x160) = 0x20;
        *(float **)(iVar5 + 0x154) = param_3;
        *(undefined4 *)(iVar5 + 0x15c) = *(undefined4 *)(iVar5 + 0x11c);
        *(undefined4 *)(iVar5 + 0x164) = *(undefined4 *)(iVar5 + 0x128);
        FUN_56679540(param_1,param_3,param_4,iVar5 + 0x150);
        uVar3 = *(uint *)(iVar5 + 0x170) | *(uint *)(iVar5 + 0x134);
        *(uint *)(iVar5 + 0x134) = uVar3;
        *(uint *)(iVar5 + 0x134) = (*(int *)(iVar5 + 0x16c) << 0xc | 0xff000fffU) & uVar3;
        if (*(int *)(iVar5 + 0x16c) != 0) {
          return 0;
        }
      }
      else if ((*(uint *)(param_1 + 0x9da) & 8) == 0) {
        FUN_56666100(iVar5 + 0x150,param_3,param_4);
      }
      if (*(char *)(param_1 + 0x28f) == 'x') {
        FUN_56666810(*(float **)(iVar5 + 0x11c),param_3,param_4);
      }
      else {
        pfVar8 = param_3;
        pfVar9 = *(float **)(iVar5 + 0x11c);
        for (iVar2 = (param_4 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        }
      }
      *(undefined4 *)(iVar5 + 0x194) = 0x20;
      *(undefined4 *)(iVar5 + 0x18c) = 0x20;
      *(float **)(iVar5 + 0x188) = param_3;
      *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x11c);
      iVar4 = (**(code **)(*(int *)(iVar5 + 8) + 0xcc))
                        (*(undefined4 *)(*(int *)(iVar5 + 8) + 0xd0),0x19,param_4,iVar4);
      iVar2 = 0;
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
  return iVar2;
}


