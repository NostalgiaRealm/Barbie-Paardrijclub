
/* ==== FUN_004013c0 @ 004013c0 ==== 
 * signature: undefined4 __stdcall FUN_004013c0(uint param_1)
 * body: 004013c0-004014f6
 */

undefined4 FUN_004013c0(uint param_1)

{
  uint uVar1;
  HMODULE hInstance;
  LPCSTR in_stack_00000008;
  HWND in_stack_00000010;
  UINT uID;
  LPSTR lpBuffer;
  int cchBufferMax;
  int *local_274;
  uchar auStack_270 [4];
  uint uStack_26c;
  uint uStack_268;
  int iStack_1cc;
  CHAR aCStack_104 [260];
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes; function pointer 40702c populated
                       by GetProcAddress DirectDrawCreate; output ppDD */
  uVar1 = (*DAT_0040702c)((uchar *)param_1,(uint *)&local_274,(uchar *)0x0);
  if (uVar1 == 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(auStack_270,0x16c);
    auStack_270[0] = 0xac;
    auStack_270[1] = '\0';
    auStack_270[2] = '\0';
    auStack_270[3] = '\0';
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes; IDirectDraw GetCaps slot 0x2c,
                       this and driver/HEL caps output */
    (**(code **)(*local_274 + 0x2c))((uchar *)local_274,auStack_270,(uchar *)0x0);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original one push; IDirectDraw Release slot 8 */
    (**(code **)(*local_274 + 8))((uchar *)local_274);
    FUN_00401270(in_stack_00000010,0,in_stack_00000008);
    FUN_00401270(in_stack_00000010,1,s__d__02d__02d__04d_0040603c);
    if ((uStack_26c & 0x2000000) == 0) {
      if ((uStack_268 & 1) == 0) {
        return 1;
      }
      if (iStack_1cc == 0) {
        return 1;
      }
      uID = 0xc9;
    }
    else {
      uID = 0xcb;
    }
    lpBuffer = aCStack_104;
    cchBufferMax = 0x104;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    FUN_00401270(in_stack_00000010,2,aCStack_104);
  }
  return 1;
}


