
/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: undefined __cdecl FUN_004010c0(int param_1)
 * body: 004010c0-00401119
 */

void __cdecl FUN_004010c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  puVar1 = DAT_00406fd4;
  while (puVar3 = puVar1, puVar2 = puVar4, puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    if ((puVar3[2] == param_1) || (puVar4 = puVar3, param_1 == -1)) {
      if (puVar2 == (undefined4 *)0x0) {
        DAT_00406fd4 = (undefined4 *)*DAT_00406fd4;
      }
      else {
        *puVar2 = puVar1;
      }
      DeleteDC((HDC)puVar3[1]);
      FUN_00401f1a(puVar3);
      puVar4 = puVar2;
    }
  }
  return;
}


