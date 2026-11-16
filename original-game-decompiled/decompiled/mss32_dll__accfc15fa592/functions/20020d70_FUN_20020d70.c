
/* ==== FUN_20020d70 @ 20020d70 ==== 
 * signature: uint __fastcall FUN_20020d70(int param_1, int param_2)
 * body: 20020d70-20020da5
 */

uint __fastcall FUN_20020d70(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 4;
  do {
    bVar1 = FUN_20020d40(param_1,param_2);
    uVar2 = uVar2 << 7 | bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + -1;
    }
  } while (iVar3 != 0);
  return uVar2;
}


