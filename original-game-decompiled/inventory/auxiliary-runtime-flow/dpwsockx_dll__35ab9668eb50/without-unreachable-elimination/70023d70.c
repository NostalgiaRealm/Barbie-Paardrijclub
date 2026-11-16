/* Supplemental reconstructed pseudocode for FUN_70023d70 at 70023d70.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70023d70, 70023e01]]
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_70023d70(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_c [3];
  
  local_c[1] = 1;
  if (param_1[4] != 0) {
    FUN_70023af0(*param_1,0,1);
    *param_1 = -1;
    param_1[0x3c] = param_1[4];
    param_1[4] = 0;
  }
  iVar1 = FUN_700239f0((int)param_1,local_c,(undefined4 *)0x2);
  if (iVar1 < 0) {
    return 0x88770122;
  }
  iVar2 = 0xffff;
  iVar1 = Ordinal_21(local_c[0],0xffff,0x20,local_c + 1,4);
  if (iVar1 == -1) {
    Ordinal_111();
  }
  *param_1 = iVar2;
  return 0;
}

