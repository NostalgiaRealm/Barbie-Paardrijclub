
/* ==== FUN_beaf9df0 @ beaf9df0 ==== 
 * signature: int __cdecl FUN_beaf9df0(UINT_PTR * param_1, int param_2)
 * body: beaf9df0-beaf9e40
 */

int __cdecl FUN_beaf9df0(UINT_PTR *param_1,int param_2)

{
  UINT_PTR UVar1;
  uint uVar2;
  int iVar3;
  
  FUN_beafaa20();
  if ((param_1[2] & 0x10) == 0) {
    iVar3 = FUN_beaf9b40();
  }
  else {
    iVar3 = FUN_beaf9c40(param_2,param_1);
  }
  if (iVar3 == 0) {
    UVar1 = param_1[0xb];
    uVar2 = param_1[2];
    *(UINT_PTR *)(param_2 + 0x58) = param_1[0xc];
    *(UINT_PTR *)(param_2 + 0x5c) = UVar1;
    if ((uVar2 & 0x20) != 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x40;
    }
  }
  FUN_beafaa40();
  return iVar3;
}


