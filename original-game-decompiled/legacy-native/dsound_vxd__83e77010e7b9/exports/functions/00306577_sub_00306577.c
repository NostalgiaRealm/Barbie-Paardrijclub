
/* ==== sub_00306577 @ 00306577 ==== 
 * signature: undefined sub_00306577(void)
 * body: 00306577-003065b3
 */

int sub_00306577(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_2 = 0;
  puVar1 = (undefined4 *)sub_0030647a(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7787ff88;
  }
  else {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
      puVar1[2] = puVar1[2] + 1;
      *param_2 = puVar1;
    }
  }
  return iVar2;
}


