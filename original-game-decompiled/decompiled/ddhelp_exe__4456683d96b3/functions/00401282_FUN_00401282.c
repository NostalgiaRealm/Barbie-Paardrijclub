
/* ==== FUN_00401282 @ 00401282 ==== 
 * signature: undefined4 __cdecl FUN_00401282(LPCSTR param_1)
 * body: 00401282-004012d7
 */

undefined4 __cdecl FUN_00401282(LPCSTR param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)0x0;
  puVar3 = DAT_00406fd0;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar4 = lstrcmpiA((LPCSTR)(puVar3 + 3),param_1);
    if (iVar4 == 0) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  uVar1 = puVar3[1];
  if (puVar2 == (undefined4 *)0x0) {
    DAT_00406fd0 = (undefined4 *)*DAT_00406fd0;
  }
  else {
    *puVar2 = *puVar3;
  }
  FUN_00401f1a(puVar3);
  return uVar1;
}


