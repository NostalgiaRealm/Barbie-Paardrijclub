
/* ==== FUN_5444a7a0 @ 5444a7a0 ==== 
 * signature: undefined __cdecl FUN_5444a7a0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 * param_6, int * param_7, int * param_8)
 * body: 5444a7a0-5444aa63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444a7a0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int *param_5,
            undefined4 *param_6,int *param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_5449bca0 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_5449bca0 = 8;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x20) != 0) {
    DAT_5449bca0 = DAT_5449bca0 | 1;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5449bca0 = DAT_5449bca0 | 4;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_5449bca0 = DAT_5449bca0 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_5449bca0 = DAT_5449bca0 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_5449bca0 = DAT_5449bca0 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_5449bca0 = DAT_5449bca0 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_5449bca0 = DAT_5449bca0 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_5449bca0 = DAT_5449bca0 | 0x10000;
    }
    else {
      DAT_5449bca0 = DAT_5449bca0 | 0x20000;
    }
  }
  else {
    DAT_5449bca0 = DAT_5449bca0 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  iVar4 = *(int *)(param_1 + 0xd0);
  if (iVar4 == 0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 0;
    *param_7 = 0;
  }
  else {
    DAT_5449bca0 = DAT_5449bca0 | 0x20;
    DAT_5449bca8 = (int *)**(undefined4 **)(param_1 + 0xd0);
    iVar2 = FUN_5444ac20(*DAT_5449bca8);
    iVar3 = FUN_5444ac20(DAT_5449bca8[1]);
    DAT_5449bce8 = DAT_5449bca8[0xb];
    *param_4 = iVar2 + 10;
    *param_5 = iVar2 + iVar3 + 10;
    *param_7 = ((1 << ((byte)iVar2 & 0x1f)) + -1) * 0x400;
    *param_8 = (1 << ((byte)iVar3 & 0x1f)) + -1 << ((byte)iVar2 + 10 & 0x1f);
    if ((*(int *)(iVar4 + 0x2c) == 0) || (bVar1 = true, (DAT_5449bca0 & 4) == 0)) {
      bVar1 = false;
    }
    if (bVar1) {
      DAT_5449bce0 = *(undefined4 *)(iVar4 + 0x30);
    }
    else {
      DAT_5449bce0 = 0xffffffff;
    }
    if (DAT_5449bca8[2] == 4) {
      DAT_5449bcf0 = FUN_5444ab50;
      if (!bVar1) {
        DAT_5449bcf0 = FUN_5444ab00;
      }
    }
    else {
      DAT_5449bcf0 = FUN_5444aab0;
      if (!bVar1) {
        DAT_5449bcf0 = FUN_5444aa70;
      }
    }
    if ((1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44)) &&
       ((*(int *)(*(int *)(param_1 + 0x94) + 0x34) != 0 ||
        (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0)))) {
      DAT_5449bca0 = DAT_5449bca0 | 0x200;
      *param_6 = 0x19;
      _DAT_5449bca4 = 0x2000000;
      _DAT_5449bcf4 = 0x33000000;
      iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_5449bcf8 = iVar4 + -1;
      if (-1 < DAT_5449bcf8) {
        iVar2 = 0;
        do {
          iVar4 = iVar4 + -1;
          *(undefined4 *)((int)&DAT_5449bcb0 + iVar2) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar2 + 4) + 0x2c);
          iVar2 = iVar2 + 4;
        } while (iVar4 != 0);
      }
      DAT_5449bcec = DAT_5449bcf0;
      DAT_5449bcf0 = FUN_5444abb0;
      return;
    }
  }
  return;
}


