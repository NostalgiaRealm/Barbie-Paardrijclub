
/* ==== FUN_baabc100 @ baabc100 ==== 
 * signature: undefined __cdecl FUN_baabc100(int param_1, int param_2, int param_3)
 * body: baabc100-baabc178
 */

void __cdecl FUN_baabc100(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x174);
joined_r0xbaabc110:
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    piVar1 = (int *)puVar2[1];
    puVar4 = (undefined4 *)puVar2[2];
  } while (piVar1[6] != param_2);
  if (param_3 != 0) goto code_r0xbaabc12b;
  goto LAB_baabc13a;
code_r0xbaabc12b:
  if (*(int *)(*piVar1 + 8) == param_3) {
    if (param_3 == 0) {
LAB_baabc13a:
      FUN_baabbf90(piVar1,0);
    }
    for (iVar5 = puVar2[3]; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((piVar1[7] & 2U) == 0) {
        iVar3 = FUN_baabb9b0(puVar2);
        puVar4 = *(undefined4 **)(param_1 + 0x174);
        if (iVar3 == 0) break;
      }
    }
  }
  goto joined_r0xbaabc110;
}


