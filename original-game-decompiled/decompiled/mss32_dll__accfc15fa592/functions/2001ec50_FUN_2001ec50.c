
/* ==== FUN_2001ec50 @ 2001ec50 ==== 
 * signature: undefined4 __fastcall FUN_2001ec50(char * param_1, int param_2, char * param_3)
 * body: 2001ec50-2001ecec
 */

undefined4 __fastcall FUN_2001ec50(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *local_4;
  
  iVar3 = 0;
  local_4 = param_1;
  do {
    local_4 = local_4 + iVar3;
    if (param_1 + param_2 <= local_4) {
      return 0;
    }
    iVar3 = FUN_2000b3f0(local_4,&DAT_20037878,4);
    if (iVar3 != 0) {
      iVar3 = FUN_2000b3f0(local_4,&DAT_20037880,4);
      if (iVar3 != 0) {
        return 0;
      }
    }
    iVar3 = FUN_200107f0(*(uint *)(local_4 + 4));
    iVar3 = iVar3 + 8;
    iVar1 = FUN_2000b3f0(local_4 + 8,param_3,4);
  } while (iVar1 != 0);
  uVar2 = FUN_2001ea10(local_4);
  return uVar2;
}


