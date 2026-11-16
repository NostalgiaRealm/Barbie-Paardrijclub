/* Supplemental reconstructed pseudocode for FUN_70064c20 at 70064c20.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70064c20, 70064cf2]]
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl FUN_70064c20(undefined4 *param_1,SIZE_T *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int local_14 [4];
  undefined4 local_4;
  
  iVar2 = *(int *)(param_4 + 0xc);
  if ((iVar2 == 0) && (*(int *)(param_4 + 0x10) == 0)) {
    param_3[3] = 0;
  }
  else {
    local_14[2] = 0;
    local_14[1] = 0x10;
    local_4 = *(undefined4 *)(param_4 + 0x10);
    param_3[3] = (int)(local_14 + 1);
    local_14[3] = iVar2;
  }
  FUN_70060790((int)param_3,local_14,(int *)0x0);
  puVar1 = (undefined4 *)FUN_70057b90(local_14[0] + 4U);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar1 = 0x79616c70;
  puVar1[1] = 0x7002a;
  puVar1[2] = 0xc;
  iVar2 = FUN_70060830(param_3,puVar1 + 3,0);
  if (iVar2 < 0) {
    FUN_70057c00(puVar1);
    return iVar2;
  }
  *param_2 = local_14[0] + 4U;
  *param_1 = puVar1;
  return 0;
}

