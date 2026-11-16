
/* ==== FUN_58886f10 @ 58886f10 ==== 
 * signature: undefined4 __cdecl FUN_58886f10(int param_1)
 * body: 58886f10-58887036
 */

undefined4 __cdecl FUN_58886f10(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  DAT_5889e8d0 = (undefined4 *)0x0;
  iVar1 = FUN_588852c0(param_1,&local_4);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_588852c0(param_1,&local_c);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_588852c0(param_1,&local_8);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_588852c0(param_1,&local_c);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_58885300(param_1);
  if (uVar2 == 0xffffffff) {
    return 0;
  }
  iVar1 = FUN_588859f0(&local_10,uVar2 + 1);
  if (iVar1 != 0) {
    return 0xff;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      uVar3 = FUN_58885340(param_1);
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      *(char *)(local_10 + -1 + uVar5) = (char)uVar3;
    } while (uVar5 < uVar2);
  }
  *(undefined1 *)(local_10 + uVar5) = 0;
  puVar4 = FUN_588811c0(param_1,local_4,local_10,local_8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xff;
  }
  DAT_5889e8d0 = puVar4;
  return 0xfe;
}


