
/* ==== FUN_00401770 @ 00401770 ==== 
 * signature: undefined4 __stdcall FUN_00401770(uint param_1)
 * body: 00401770-0040187f
 */

undefined4 FUN_00401770(uint param_1)

{
  uint uVar1;
  HMODULE hInstance;
  LPCSTR in_stack_00000008;
  HWND in_stack_00000010;
  UINT uID;
  LPSTR lpBuffer;
  int cchBufferMax;
  int *local_168;
  uchar auStack_164 [4];
  uint uStack_160;
  CHAR aCStack_104 [260];
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original three pushes; pointer 407138 loaded by
                       GetProcAddress DirectSoundCreate; output ppDS */
  uVar1 = (*DAT_00407138)((uchar *)param_1,(uint *)&local_168,(uchar *)0x0);
  if (uVar1 == 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(auStack_164,0x60);
    auStack_164[0] = '`';
    auStack_164[1] = '\0';
    auStack_164[2] = '\0';
    auStack_164[3] = '\0';
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original two pushes; IDirectSound GetCaps slot 0x10,
                       caller no stack adjustment */
    (**(code **)(*local_168 + 0x10))((uchar *)local_168,auStack_164);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original one push; IDirectSound Release slot8 */
    (**(code **)(*local_168 + 8))((uchar *)local_168);
    FUN_00401270(in_stack_00000010,0,in_stack_00000008);
    FUN_00401270(in_stack_00000010,1,s__d__02d__02d__04d_0040603c);
    if ((uStack_160 == 0) || ((uStack_160 & 0x20) != 0)) {
      uID = 0xcb;
    }
    else {
      if ((uStack_160 & 0x40) == 0) {
        return 1;
      }
      uID = 0xc9;
    }
    lpBuffer = aCStack_104;
    cchBufferMax = 0x104;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    FUN_00401270(in_stack_00000010,2,aCStack_104);
  }
  return 1;
}


