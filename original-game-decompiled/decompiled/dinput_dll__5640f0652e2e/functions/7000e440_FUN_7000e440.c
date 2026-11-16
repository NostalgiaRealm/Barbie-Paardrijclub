
/* ==== FUN_7000e440 @ 7000e440 ==== 
 * signature: undefined4 __stdcall FUN_7000e440(int param_1, uint param_2)
 * body: 7000e440-7000e5a2
 */

undefined4 FUN_7000e440(int param_1,uint param_2)

{
  LPWSTR arg0;
  LSTATUS LVar1;
  uint uVar2;
  int iVar3;
  HKEY local_4;
  
  if (((param_2 & 1) != 0) &&
     (LVar1 = RegOpenKeyExA((HKEY)0x80000002,
                            "System\\CurrentControlSet\\Control\\MediaResources\\Joystick",0,1,
                            &local_4), LVar1 == 0)) {
    arg0 = (LPWSTR)(param_1 + 4);
    uVar2 = FUN_7000d7e0(local_4,"JoystickUserValues",3,arg0,100);
    if (((int)uVar2 < 0) || (iVar3 = FUN_7000e400(param_1), iVar3 < 0)) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory((uchar *)arg0,100);
      *(undefined4 *)(param_1 + 0x20) = 0xffff;
      *(undefined4 *)(param_1 + 0x24) = 0xffff;
      *(undefined4 *)(param_1 + 0x28) = 0xffff;
      *(undefined4 *)(param_1 + 0x2c) = 0xffff;
      *(undefined4 *)(param_1 + 0x30) = 0xffff;
      *(undefined4 *)(param_1 + 0x34) = 0xffff;
      arg0[0] = L'ᎈ';
      arg0[1] = L'\0';
      *(undefined4 *)(param_1 + 0x50) = 5;
      *(undefined4 *)(param_1 + 0x54) = 5;
    }
    RegCloseKey(local_4);
  }
  if ((param_2 & 6) != 0) {
    uVar2 = FUN_7000dcc0(0xffffffff,1,(tagJOYCAPSA *)0x0,&local_4);
    if (-1 < (int)uVar2) {
      if ((param_2 & 2) != 0) {
        LVar1 = RegQueryValueExA(local_4,"OEMCallout",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,
                                 (LPDWORD)0x0);
        if ((LVar1 == 0) || (LVar1 == 0xea)) {
          *(LPWSTR)(param_1 + 0x68) = L'\0';
          FUN_7000d7e0(local_4,"OEMCallout",1,(LPWSTR)(param_1 + 0x68),0x200);
        }
        else {
          RtlMoveMemory(param_1 + 0x68,DirectInputData_7000d740,0x1a);
        }
      }
      if ((param_2 & 4) != 0) {
        *(undefined2 *)(param_1 + 0x268) = 0;
        FUN_7000d7e0(local_4,"OEMEmulator",1,(LPWSTR)(param_1 + 0x268),0x200);
      }
    }
    RegCloseKey(local_4);
  }
  return 0;
}


