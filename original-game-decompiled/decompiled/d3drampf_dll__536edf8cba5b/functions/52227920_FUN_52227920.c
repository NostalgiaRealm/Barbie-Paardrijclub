
/* ==== FUN_52227920 @ 52227920 ==== 
 * signature: uint __cdecl FUN_52227920(uint * param_1, int param_2, int param_3, int param_4)
 * body: 52227920-52227978
 */

uint __cdecl FUN_52227920(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = (byte)param_1[3];
  if ((int)param_1[3] < 0) {
    uVar2 = param_2 >> (-bVar1 & 0x1f);
  }
  else {
    uVar2 = param_2 << (bVar1 & 0x1f);
  }
  bVar1 = (byte)param_1[4];
  if ((int)param_1[4] < 0) {
    uVar3 = param_3 >> (-bVar1 & 0x1f);
  }
  else {
    uVar3 = param_3 << (bVar1 & 0x1f);
  }
  uVar2 = *param_1 & uVar2 | param_1[1] & uVar3;
  bVar1 = (byte)param_1[5];
  if ((int)param_1[5] < 0) {
    return uVar2 | param_1[2] & param_4 >> (-bVar1 & 0x1f);
  }
  return uVar2 | param_1[2] & param_4 << (bVar1 & 0x1f);
}


