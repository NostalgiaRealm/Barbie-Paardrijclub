
/* ==== FUN_2bfd2210 @ 2bfd2210 ==== 
 * signature: undefined4 __stdcall FUN_2bfd2210(void)
 * body: 2bfd2210-2bfd22e8
 */

undefined4 FUN_2bfd2210(void)

{
  undefined4 *puVar1;
  int iVar2;
  LPCSTR lpBuffer;
  LPSTR lpBuffer_00;
  undefined2 uVar3;
  undefined2 extraout_var;
  short sVar4;
  
  sVar4 = 0;
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  do {
    iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,(int)sVar4,puVar1,1);
    if (((iVar2 == 1) || (iVar2 == -0x7ff8fefd)) || (iVar2 == -0x7ff8fffe)) goto LAB_2bfd22d4;
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x10);
  lpBuffer = (LPCSTR)FUN_2bfdeb43(0xff);
  sVar4 = -1;
  lpBuffer_00 = (LPSTR)FUN_2bfdeb43(0x40);
  LoadStringA(DAT_2bfe80a4,0x447,lpBuffer,0xff);
  LoadStringA(DAT_2bfe80a4,0x448,lpBuffer_00,0x40);
  iVar2 = MessageBoxA((HWND)0x0,lpBuffer,lpBuffer_00,0x30);
  if (lpBuffer != (LPCSTR)0x0) {
    iVar2 = FUN_2bfdeb75(lpBuffer);
  }
  if (lpBuffer_00 != (LPSTR)0x0) {
    iVar2 = FUN_2bfdeb75(lpBuffer_00);
  }
LAB_2bfd22d4:
  uVar3 = (undefined2)((uint)iVar2 >> 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
    uVar3 = extraout_var;
  }
  return CONCAT22(uVar3,sVar4);
}


