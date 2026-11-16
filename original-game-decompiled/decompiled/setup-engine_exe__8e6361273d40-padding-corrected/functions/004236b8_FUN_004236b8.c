
/* ==== FUN_004236b8 @ 004236b8 ==== 
 * signature: undefined __register FUN_004236b8(int param_1, int param_2)
 * body: 004236b8-004236fc
 */

void FUN_004236b8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  puVar3 = (undefined4 *)0x0;
  while ((puVar2 = puVar1, puVar2 != (undefined4 *)0x0 && (param_2 != puVar2[1]))) {
    puVar3 = puVar2;
    puVar1 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    DestroyCursor((HCURSOR)puVar2[2]);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = *puVar2;
    }
    else {
      *puVar3 = *puVar2;
    }
    FUN_00402668((int)puVar2);
  }
  return;
}


