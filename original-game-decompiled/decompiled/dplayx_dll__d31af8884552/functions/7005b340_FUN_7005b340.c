
/* ==== FUN_7005b340 @ 7005b340 ==== 
 * signature: int __cdecl FUN_7005b340(LPCWSTR param_1, undefined4 * param_2, undefined * param_3, undefined4 param_4, int param_5)
 * body: 7005b340-7005b3f7
 */

int __cdecl
FUN_7005b340(LPCWSTR param_1,undefined4 *param_2,undefined *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID unaff_EDI;
  LPCWSTR local_4;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar1 = 0x18;
  if ((param_5 != 0) && (iVar2 = FUN_700448e0(&local_4,param_1), param_1 = local_4, iVar2 < 0)) {
    FUN_70057c00(puVar1);
    return -0x7ff8fff2;
  }
  puVar1[5] = param_1;
  puVar1[1] = *param_2;
  puVar1[2] = param_2[1];
  puVar1[3] = param_2[2];
  puVar1[4] = param_2[3];
  iVar2 = (*(code *)param_3)(puVar1,param_4,0);
  if (param_5 != 0) {
    FUN_70057c00(unaff_EDI);
  }
  FUN_70057c00(puVar1);
  return -(uint)(iVar2 == 0);
}


