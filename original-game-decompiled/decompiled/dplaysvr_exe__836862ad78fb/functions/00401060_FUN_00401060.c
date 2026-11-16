
/* ==== FUN_00401060 @ 00401060 ==== 
 * signature: int __cdecl FUN_00401060(int param_1)
 * body: 00401060-00401111
 */

int __cdecl FUN_00401060(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 *puVar3;
  
  bVar1 = false;
  puVar3 = DAT_00406174;
  if ((DAT_00406160 != 0) || (iVar2 = FUN_00401500(), puVar3 = DAT_00406174, -1 < iVar2)) {
    while ((puVar3 != (undefined2 *)0x0 && (!bVar1))) {
      if (*(int *)(param_1 + 4) == *(int *)(puVar3 + 8)) {
        bVar1 = true;
      }
      puVar3 = *(undefined2 **)(puVar3 + 10);
    }
    puVar3 = (undefined2 *)FUN_00401b30(0x18);
    if (puVar3 == (undefined2 *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(param_1 + 4);
    *puVar3 = 2;
    iVar2 = FUN_00401000((undefined4 *)(puVar3 + 2));
    if (iVar2 < 0) {
      FUN_00401b50(puVar3);
      return -0x7788ff06;
    }
    puVar3[1] = *(undefined2 *)(param_1 + 8);
    *(undefined2 **)(puVar3 + 10) = DAT_00406174;
    DAT_00406174 = puVar3;
    if (!bVar1) {
      FUN_00401820(param_1);
    }
    iVar2 = 0;
  }
  return iVar2;
}


