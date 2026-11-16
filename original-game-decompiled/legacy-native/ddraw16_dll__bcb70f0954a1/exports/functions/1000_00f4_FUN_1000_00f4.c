
/* ==== FUN_1000_00f4 @ 1000:00f4 ==== 
 * signature: undefined __cdecl16far FUN_1000_00f4(void)
 * body: 1000:00f4-1000:0140
 */

/* WARNING: Removing unreachable block (ram,0x10000100) */

undefined2 __cdecl16far FUN_1000_00f4(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = ALLOCCSTODSALIAS(0x1000,0x1000);
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  *(undefined2 *)0xf0 = 0;
  *(undefined2 *)0xf2 = 0;
  FREESELECTOR(0x1070,iVar2,0);
  if (iVar2 == 0) {
    return 1;
  }
  uVar3 = (*(code *)0x0)();
  return uVar3;
}


