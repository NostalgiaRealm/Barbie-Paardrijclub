
/* ==== FUN_5003a090 @ 5003a090 ==== 
 * signature: int __cdecl FUN_5003a090(int * param_1, undefined4 * param_2, int * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 5003a090-5003a291
 */

int __cdecl
FUN_5003a090(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int *unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_4fc;
  undefined1 local_4f8 [4];
  undefined4 local_4f4 [2];
  undefined4 *puStack_4ec;
  undefined4 uStack_49c;
  undefined4 auStack_490 [40];
  int iStack_3f0;
  uint uStack_3dc;
  undefined4 auStack_2d8 [91];
  undefined4 auStack_16c [90];
  int *piStack_4;
  
  *param_5 = 0;
  local_4f4[0] = 0x20000;
  iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_4f4,local_4f8);
  if ((iVar2 == 0) || (iVar2 == -0x7789ff01)) {
    if (iVar2 == -0x7789ff01) {
      puVar3 = auStack_490;
      for (iVar2 = 0x6b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      auStack_490[0] = 0x1ac;
      bVar1 = FUN_50039190(piStack_4,(char *)param_1,auStack_490);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return -0x7fffbffb;
      }
      puVar3 = auStack_16c;
      for (iVar2 = 0x5b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      auStack_16c[0] = 0x16c;
      puVar3 = auStack_2d8;
      for (iVar2 = 0x5b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      auStack_2d8[0] = 0x16c;
      puVar3 = auStack_2d8;
      (**(code **)(*param_1 + 0x2c))(param_1,auStack_16c,puVar3);
      if ((((iStack_3f0 != 0) && ((uStack_3dc & 0x100) == 0)) && ((uStack_3dc & 0x200) == 0)) &&
         (((uStack_3dc & 0x400) == 0 && ((uStack_3dc & 0x800) == 0)))) {
        return 0;
      }
      puVar4 = &uStack_4fc;
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      uStack_4fc = 0x6c;
      puVar4 = &uStack_4fc;
      (**(code **)(*param_3 + 0x58))(param_3,puVar4);
      uStack_49c = 0x20800;
      if (iStack_3f0 != 0) {
        uStack_49c = 0x24000;
      }
      puStack_4ec = puVar3;
      iVar2 = (**(code **)(*param_1 + 0x18))(param_1,&stack0xfffffafc,&stack0xfffffaf4,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_3 + 0xc))(param_3,puVar4);
      if (iVar2 != 0) {
        (**(code **)(*unaff_ESI + 8))(unaff_ESI);
        return iVar2;
      }
    }
    *param_2 = unaff_ESI;
    iVar2 = 0;
  }
  return iVar2;
}


