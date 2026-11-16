
/* ==== FUN_5444a7c0 @ 5444a7c0 ==== 
 * signature: undefined __cdecl FUN_5444a7c0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 * param_6, int * param_7, int * param_8)
 * body: 5444a7c0-5444aa83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444a7c0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int *param_5,
            undefined4 *param_6,int *param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_5449cca0 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_5449cca0 = 8;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x20) != 0) {
    DAT_5449cca0 = DAT_5449cca0 | 1;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5449cca0 = DAT_5449cca0 | 4;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_5449cca0 = DAT_5449cca0 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_5449cca0 = DAT_5449cca0 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_5449cca0 = DAT_5449cca0 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_5449cca0 = DAT_5449cca0 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_5449cca0 = DAT_5449cca0 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_5449cca0 = DAT_5449cca0 | 0x10000;
    }
    else {
      DAT_5449cca0 = DAT_5449cca0 | 0x20000;
    }
  }
  else {
    DAT_5449cca0 = DAT_5449cca0 | 0x40000;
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
    DAT_5449cca0 = DAT_5449cca0 | 0x20;
    DAT_5449cca8 = (int *)**(undefined4 **)(param_1 + 0xd0);
    iVar2 = FUN_5444ac40(*DAT_5449cca8);
    iVar3 = FUN_5444ac40(DAT_5449cca8[1]);
    DAT_5449cce8 = DAT_5449cca8[0xb];
    *param_4 = iVar2 + 10;
    *param_5 = iVar2 + iVar3 + 10;
    *param_7 = ((1 << ((byte)iVar2 & 0x1f)) + -1) * 0x400;
    *param_8 = (1 << ((byte)iVar3 & 0x1f)) + -1 << ((byte)iVar2 + 10 & 0x1f);
    if ((*(int *)(iVar4 + 0x2c) == 0) || (bVar1 = true, (DAT_5449cca0 & 4) == 0)) {
      bVar1 = false;
    }
    if (bVar1) {
      DAT_5449cce0 = *(undefined4 *)(iVar4 + 0x30);
    }
    else {
      DAT_5449cce0 = 0xffffffff;
    }
    if (DAT_5449cca8[2] == 4) {
      DAT_5449ccf0 = FUN_5444ab70;
      if (!bVar1) {
        DAT_5449ccf0 = FUN_5444ab20;
      }
    }
    else {
      DAT_5449ccf0 = FUN_5444aad0;
      if (!bVar1) {
        DAT_5449ccf0 = FUN_5444aa90;
      }
    }
    if ((1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44)) &&
       ((*(int *)(*(int *)(param_1 + 0x94) + 0x34) != 0 ||
        (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0)))) {
      DAT_5449cca0 = DAT_5449cca0 | 0x200;
      *param_6 = 0x19;
      _DAT_5449cca4 = 0x2000000;
      _DAT_5449ccf4 = 0x33000000;
      iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_5449ccf8 = iVar4 + -1;
      if (-1 < DAT_5449ccf8) {
        iVar2 = 0;
        do {
          iVar4 = iVar4 + -1;
          *(undefined4 *)((int)&DAT_5449ccb0 + iVar2) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar2 + 4) + 0x2c);
          iVar2 = iVar2 + 4;
        } while (iVar4 != 0);
      }
      DAT_5449ccec = DAT_5449ccf0;
      DAT_5449ccf0 = FUN_5444abd0;
      return;
    }
  }
  return;
}


