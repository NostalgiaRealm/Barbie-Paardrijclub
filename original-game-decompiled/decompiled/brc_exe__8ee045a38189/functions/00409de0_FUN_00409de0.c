
/* ==== FUN_00409de0 @ 00409de0 ==== 
 * signature: undefined __cdecl FUN_00409de0(int * param_1, undefined4 param_2)
 * body: 00409de0-00409f33
 */

void __cdecl FUN_00409de0(int *param_1,undefined4 param_2)

{
  char *_Source;
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char local_150 [12];
  undefined1 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined2 local_114 [48];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8 [17];
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined4 local_52;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 local_40 [14];
  undefined4 local_8;
  undefined4 local_4;
  
  _Source = (char *)*param_1;
  if (_Source == (char *)0x0) {
    _Source = &DAT_008098d4;
  }
  _strncpy(local_150,_Source,0xc);
  local_144 = 0;
  local_140 = 4;
  local_13c = 2;
  puVar1 = local_114;
  iVar2 = 5;
  do {
    *(undefined4 *)(puVar1 + -2) = 0;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 6) = 1;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_5a = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  puVar3 = local_a8;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_52 = 0;
  local_12c = 0xffffffff;
  local_130 = 0xffffffff;
  local_134 = 0xffffffff;
  local_138 = 0xffffffff;
  local_4c = 0;
  local_5c = 0;
  local_5e = 0;
  local_60 = 0;
  local_62 = 0;
  local_64 = 0;
  local_58 = 0;
  local_56 = 0;
  local_54 = 0;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_4e = 0;
  local_48 = 0;
  local_44 = 0;
  puVar3 = local_40;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_8 = 0;
  local_4 = 0;
  FUN_00401d50(local_150,param_2);
  return;
}


