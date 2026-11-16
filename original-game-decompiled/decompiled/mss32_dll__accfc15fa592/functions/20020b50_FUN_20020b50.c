
/* ==== FUN_20020b50 @ 20020b50 ==== 
 * signature: bool __fastcall FUN_20020b50(int param_1, uint * param_2)
 * body: 20020b50-20020bb9
 */

bool __fastcall FUN_20020b50(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_4;
  
  uVar1 = *param_2;
  puVar2 = (undefined4 *)param_2[3];
  local_4 = FUN_20020b00((uVar1 & 1) + uVar1);
  FUN_20010710(param_1,(char *)param_2[2]);
  FUN_20010400(param_1,&local_4,4);
  FUN_20010400(param_1,puVar2,uVar1);
  if ((local_4 & 1) != 0) {
    FUN_200106f0(param_1,0);
  }
  iVar3 = FUN_200107b0(param_1);
  return iVar3 == 0;
}


