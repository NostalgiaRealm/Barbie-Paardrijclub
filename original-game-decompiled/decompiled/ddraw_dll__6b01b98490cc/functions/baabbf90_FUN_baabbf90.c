
/* ==== FUN_baabbf90 @ baabbf90 ==== 
 * signature: undefined __cdecl FUN_baabbf90(int * param_1, int param_2)
 * body: baabbf90-baabbfdc
 */

void __cdecl FUN_baabbf90(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(*param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if (param_2 != 0) {
      (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2]);
    }
    FUN_baac8b80((LPVOID)puVar2[1]);
    FUN_baac8b80(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)(*param_1 + 4) = 0;
  return;
}


