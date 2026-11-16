
/* ==== FUN_20020bc0 @ 20020bc0 ==== 
 * signature: bool __fastcall FUN_20020bc0(int param_1, char * param_2, int param_3)
 * body: 20020bc0-20020c93
 */

bool __fastcall FUN_20020bc0(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_4;
  
  FUN_20010730(param_3,0);
  uVar1 = FUN_20010790(param_3);
  local_4 = FUN_20020b00((uVar1 & 1) + 4 + uVar1);
  FUN_20010710(param_1,&DAT_20037b78);
  FUN_20010400(param_1,&local_4,4);
  FUN_20010710(param_1,param_2);
  local_4 = uVar1;
  if (0x200 < uVar1) {
    uVar3 = uVar1 - 1 >> 9;
    uVar1 = uVar1 + uVar3 * -0x200;
    do {
      FUN_20010590(param_3,(undefined4 *)&DAT_2003e3c0,0x200);
      FUN_20010400(param_1,(undefined4 *)&DAT_2003e3c0,0x200);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_20010590(param_3,(undefined4 *)&DAT_2003e3c0,uVar1);
  FUN_20010400(param_1,(undefined4 *)&DAT_2003e3c0,uVar1);
  if ((local_4 & 1) != 0) {
    FUN_200106f0(param_1,0);
  }
  iVar2 = FUN_200107b0(param_1);
  return iVar2 == 0;
}


