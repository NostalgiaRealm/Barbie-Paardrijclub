/* Ghidra 12.1.4 generated C-like pseudocode for d3dpmesh.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_5a001000 @ 5a001000 ==== 
 * signature: undefined4 __stdcall FUN_5a001000(undefined4 param_1, undefined4 param_2)
 * body: 5a001000-5a001045;5a001056-5a001066
 * note: Analyst-recovered code range 5a00102d-5a001031; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00102d-5a001031; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined4 FUN_5a001000(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_5a001120();
    break;
  case 1:
    FUN_5a0010d0();
    break;
  case 2:
  case 3:
  }
  return 1;
}



/* ==== FUN_5a001070 @ 5a001070 ==== 
 * signature: LPVOID __cdecl FUN_5a001070(SIZE_T param_1)
 * body: 5a001070-5a00109a
 */

LPVOID __cdecl FUN_5a001070(SIZE_T param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = HeapAlloc(DAT_5a018038,8,param_1);
  return pvVar1;
}



/* ==== FUN_5a0010a0 @ 5a0010a0 ==== 
 * signature: undefined __cdecl FUN_5a0010a0(LPVOID param_1)
 * body: 5a0010a0-5a0010c6
 */

void __cdecl FUN_5a0010a0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_5a018038,0,param_1);
  }
  return;
}



/* ==== FUN_5a0010d0 @ 5a0010d0 ==== 
 * signature: undefined4 __stdcall FUN_5a0010d0(void)
 * body: 5a0010d0-5a001119
 */

undefined4 FUN_5a0010d0(void)

{
  if ((DAT_5a018038 == (HANDLE)0x0) &&
     (DAT_5a018038 = HeapCreate(0,0x2000,0), DAT_5a018038 == (HANDLE)0x0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_5a001120 @ 5a001120 ==== 
 * signature: undefined __stdcall FUN_5a001120(void)
 * body: 5a001120-5a00114d
 */

void FUN_5a001120(void)

{
  if (DAT_5a018038 != (HANDLE)0x0) {
    HeapDestroy(DAT_5a018038);
    DAT_5a018038 = (HANDLE)0x0;
  }
  return;
}



/* ==== FUN_5a001150 @ 5a001150 ==== 
 * signature: LPVOID __cdecl FUN_5a001150(SIZE_T param_1)
 * body: 5a001150-5a00117e
 */

LPVOID __cdecl FUN_5a001150(SIZE_T param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_5a001070(param_1);
  return pvVar1;
}



/* ==== FUN_5a001180 @ 5a001180 ==== 
 * signature: undefined __cdecl FUN_5a001180(LPVOID param_1)
 * body: 5a001180-5a00119b
 */

void __cdecl FUN_5a001180(LPVOID param_1)

{
  FUN_5a0010a0(param_1);
  return;
}



/* ==== FUN_5a0011a0 @ 5a0011a0 ==== 
 * signature: undefined4 * __thiscall FUN_5a0011a0(void * this, int param_1)
 * body: 5a0011a0-5a001208
 */

undefined4 * __thiscall FUN_5a0011a0(void *this,int param_1)

{
  LPVOID pvVar1;
  
  *(undefined4 *)((int)this + 8) = 0;
  pvVar1 = FUN_5a001150(param_1 * 0x9c);
  *(LPVOID *)((int)this + 4) = pvVar1;
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 8) = 0x8007000e;
  }
  else {
    *(undefined4 *)this = 1;
  }
  return this;
}



/* ==== FUN_5a001210 @ 5a001210 ==== 
 * signature: undefined __fastcall FUN_5a001210(int param_1)
 * body: 5a001210-5a001240
 */

void __fastcall FUN_5a001210(int param_1)

{
  FUN_5a001180(*(LPVOID *)(param_1 + 4));
  return;
}



/* ==== FUN_5a001250 @ 5a001250 ==== 
 * signature: int __fastcall FUN_5a001250(int * param_1)
 * body: 5a001250-5a001275
 */

int __fastcall FUN_5a001250(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = *param_1 + 1;
  return iVar1;
}



/* ==== FUN_5a001280 @ 5a001280 ==== 
 * signature: int __fastcall FUN_5a001280(int * param_1)
 * body: 5a001280-5a0012d7
 */

int __fastcall FUN_5a001280(int *param_1)

{
  int iVar1;
  
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    if (param_1 != (int *)0x0) {
      FUN_5a0012e0(param_1,1);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  return iVar1;
}



/* ==== FUN_5a0012e0 @ 5a0012e0 ==== 
 * signature: LPVOID __thiscall FUN_5a0012e0(void * this, byte param_1)
 * body: 5a0012e0-5a001318
 */

LPVOID __thiscall FUN_5a0012e0(void *this,byte param_1)

{
  FUN_5a001210((int)this);
  if ((param_1 & 1) != 0) {
    FUN_5a001180(this);
  }
  return this;
}



/* ==== FUN_5a001320 @ 5a001320 ==== 
 * signature: undefined4 __thiscall FUN_5a001320(void * this, int * param_1)
 * body: 5a001320-5a00152a
 * note: Analyst-recovered code range 5a0014c0-5a0014c4; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a0014c0-5a0014c4; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined4 __thiscall FUN_5a001320(void *this,int *param_1)

{
  uint uVar1;
  int local_8;
  
  if (((*(ushort *)((int)this + 6) & 0x80) == 0) && ((*(ushort *)((int)this + 6) & 0x10) == 0)) {
    local_8 = 2;
  }
  else {
    local_8 = 1;
  }
  if (1 < *(ushort *)((int)this + 4)) {
    if (((*(ushort *)((int)this + 6) & 0x100) == 0) && ((*(ushort *)((int)this + 6) & 0x20) == 0)) {
      if ((*(ushort *)((int)this + 6) & 0x200) == 0) {
        local_8 = local_8 + 1;
      }
      if ((*(ushort *)((int)this + 6) & 0x40) == 0) {
        local_8 = local_8 + 1;
      }
    }
    else {
      uVar1 = (*(ushort *)((int)this + 6) & 0xc) >> 2;
      if (uVar1 == 0) {
        if ((*(ushort *)((int)this + 6) & 0x40) == 0) {
          local_8 = local_8 + 1;
        }
      }
      else if (uVar1 == 1) {
        if (((*(ushort *)((int)this + 6) & 0x200) == 0) ||
           ((*(ushort *)((int)this + 6) & 0x40) == 0)) {
          local_8 = local_8 + 1;
        }
      }
      else {
        if (uVar1 != 2) {
          return 0;
        }
        if ((*(ushort *)((int)this + 6) & 0x200) == 0) {
          local_8 = local_8 + 1;
        }
      }
    }
  }
  if ((*(ushort *)((int)this + 6) & 0x800) != 0) {
    local_8 = local_8 + 1;
  }
  if ((*(ushort *)((int)this + 6) & 0x2000) != 0) {
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return 1;
}



/* ==== FUN_5a001530 @ 5a001530 ==== 
 * signature: int __thiscall FUN_5a001530(void * this, int * param_1)
 * body: 5a001530-5a00174f
 */

int __thiscall FUN_5a001530(void *this,int *param_1)

{
  int iVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_5a008d70(param_1,this);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_5a008db0(param_1,(int)this + 4);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_5a008db0(param_1,(int)this + 6);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        local_14 = 8;
        if ((*(ushort *)((int)this + 6) & 0xc000) == 0) {
          *(undefined2 *)((int)this + 8) = 0;
          *(undefined2 *)((int)this + 10) = 0;
        }
        else {
          iVar1 = FUN_5a008db0(param_1,(int)this + 8);
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = FUN_5a008db0(param_1,(int)this + 10);
          if (iVar1 < 0) {
            return 0;
          }
          local_14 = 0xc;
        }
        for (local_c = 0; local_c < 3; local_c = local_c + 1) {
          iVar1 = FUN_5a008d30(param_1,(int)this + local_c * 4 + 0xc);
          if (iVar1 < 0) {
            return 0;
          }
        }
        for (local_c = 0; local_c < 3; local_c = local_c + 1) {
          iVar1 = FUN_5a008d30(param_1,(int)this + local_c * 4 + 0x18);
          if (iVar1 < 0) {
            return 0;
          }
        }
        iVar1 = FUN_5a001320(this,&local_8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          for (local_10 = 0; local_10 < local_8; local_10 = local_10 + 1) {
            for (local_c = 0; local_c < 5; local_c = local_c + 1) {
              iVar1 = FUN_5a008d30(param_1,(int)this + local_10 * 0x14 + local_c * 4 + 0x24);
              if (iVar1 < 0) {
                return 0;
              }
            }
          }
          iVar1 = local_14 + 0x18 + local_8 * 0x14;
        }
      }
    }
  }
  return iVar1;
}



/* ==== FUN_5a001750 @ 5a001750 ==== 
 * signature: IUnknown * __thiscall FUN_5a001750(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 5a001750-5a001a6f
 */

IUnknown * __thiscall
FUN_5a001750(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FID_conflict_IBindHost(this);
  *(undefined ***)this = &PTR_FUN_5a017690;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)((int)this + 0x108);
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0x104);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0x100);
  *(undefined4 *)((int)this + 0xf8) = *(undefined4 *)((int)this + 0xfc);
  *(undefined4 *)((int)this + 0xf4) = *(undefined4 *)((int)this + 0xf8);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)((int)this + 0xf4);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xf0);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 8) = 7;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  *(undefined4 *)((int)this + 0x30) = param_2;
  _memset((void *)((int)this + 0x114),0,0x20);
  *(undefined4 *)((int)this + 0x114) = 0x20;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x188) = 1;
  *(undefined4 *)((int)this + 0xc) = 0x89;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  _memset((void *)((int)this + 0x3c),0,0x50);
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  return this;
}



/* ==== FID_conflict:IBindHost @ 5a001a70 ==== 
 * signature: IUnknown * __fastcall FID_conflict:IBindHost(IUnknown * param_1)
 * body: 5a001a70-5a001a99
 * note: Library Function - Multiple Matches With Different Base Names  public: __thiscall CInnerUnknown::CInnerUnknown(void)  public: __thiscall IAdviseSink::IAdviseSink(void)  public: __thiscall IBindHost::IBindHost(void)  public: __thiscall IBindStatusCallback::IBindStatusCallback(void)   28 names - too many to list  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall CInnerUnknown::CInnerUnknown(void)
    public: __thiscall IAdviseSink::IAdviseSink(void)
    public: __thiscall IBindHost::IBindHost(void)
    public: __thiscall IBindStatusCallback::IBindStatusCallback(void)
     28 names - too many to list
   
   Library: Visual Studio 1998 Debug */

IUnknown * __fastcall FID_conflict_IBindHost(IUnknown *param_1)

{
  IUnknown::IUnknown(param_1);
  *(undefined ***)param_1 = &PTR_FUN_5a017700;
  return param_1;
}



/* ==== IUnknown::IUnknown @ 5a001aa0 ==== 
 * signature: undefined __thiscall IUnknown(IUnknown * this)
 * body: 5a001aa0-5a001ac1
 * note: Library Function - Single Match  public: __thiscall IUnknown::IUnknown(void)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    public: __thiscall IUnknown::IUnknown(void)
   
   Library: Visual Studio 1998 Debug */

IUnknown * __thiscall IUnknown::IUnknown(IUnknown *this)

{
  *(undefined ***)this = &PTR_FUN_5a017770;
  return this;
}



/* ==== FUN_5a001ad0 @ 5a001ad0 ==== 
 * signature: undefined __fastcall FUN_5a001ad0(undefined4 * param_1)
 * body: 5a001ad0-5a001e88
 */

void __fastcall FUN_5a001ad0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_5a017690;
  FUN_5a0021c0((int)param_1);
  FUN_5a002280((int)param_1);
  FUN_5a002300((int)param_1);
  if (param_1[0x2d] != 0) {
    FUN_5a001180((LPVOID)param_1[0x2d]);
  }
  if (param_1[0x2b] != 0) {
    FUN_5a001180((LPVOID)param_1[0x2b]);
  }
  if (param_1[0x2c] != 0) {
    FUN_5a001180((LPVOID)param_1[0x2c]);
  }
  if (param_1[0x2e] != 0) {
    FUN_5a001180((LPVOID)param_1[0x2e]);
  }
  if (param_1[0x35] != 0) {
    FUN_5a001180((LPVOID)param_1[0x35]);
  }
  if (param_1[0x36] != 0) {
    FUN_5a001180((LPVOID)param_1[0x36]);
  }
  if (param_1[0x30] != 0) {
    FUN_5a001180((LPVOID)param_1[0x30]);
  }
  if (param_1[6] != 0) {
    FUN_5a001180((LPVOID)param_1[6]);
  }
  if (param_1[5] != 0) {
    FUN_5a001180((LPVOID)param_1[5]);
  }
  if (param_1[7] != 0) {
    FUN_5a001180((LPVOID)param_1[7]);
  }
  if (param_1[0x2f] != 0) {
    FUN_5a001180((LPVOID)param_1[0x2f]);
  }
  if (param_1[0x58] != 0) {
    FUN_5a001180((LPVOID)param_1[0x58]);
  }
  if (param_1[0x59] != 0) {
    FUN_5a001180((LPVOID)param_1[0x59]);
  }
  if (param_1[0x5a] != 0) {
    FUN_5a001180((LPVOID)param_1[0x5a]);
  }
  if (param_1[0x5b] != 0) {
    FUN_5a001180((LPVOID)param_1[0x5b]);
  }
  if (param_1[0x5c] != 0) {
    FUN_5a001180((LPVOID)param_1[0x5c]);
  }
  if (param_1[0x31] != 0) {
    FUN_5a002090((int)param_1);
  }
  if (param_1[0x37] != 0) {
    FUN_5a001280((int *)param_1[0x37]);
  }
  return;
}



/* ==== FUN_5a001e90 @ 5a001e90 ==== 
 * signature: undefined4 __stdcall FUN_5a001e90(int param_1)
 * body: 5a001e90-5a001eb6
 */

undefined4 FUN_5a001e90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return uVar1;
}



/* ==== FUN_5a001ec0 @ 5a001ec0 ==== 
 * signature: undefined4 __stdcall FUN_5a001ec0(void * param_1)
 * body: 5a001ec0-5a001f19
 */

undefined4 FUN_5a001ec0(void *param_1)

{
  undefined4 uVar1;
  
  *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + -1;
  if (*(int *)((int)param_1 + 4) == 0) {
    if (param_1 != (void *)0x0) {
      FUN_5a001f20(param_1,1);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)param_1 + 4);
  }
  return uVar1;
}



/* ==== FUN_5a001f20 @ 5a001f20 ==== 
 * signature: undefined4 * __thiscall FUN_5a001f20(void * this, byte param_1)
 * body: 5a001f20-5a001f58
 */

undefined4 * __thiscall FUN_5a001f20(void *this,byte param_1)

{
  FUN_5a001ad0(this);
  if ((param_1 & 1) != 0) {
    FUN_5a001180(this);
  }
  return this;
}



/* ==== FUN_5a001f60 @ 5a001f60 ==== 
 * signature: undefined4 __stdcall FUN_5a001f60(undefined4 param_1, byte * param_2, undefined4 * param_3)
 * body: 5a001f60-5a001fe2
 */

undefined4 FUN_5a001f60(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  *param_3 = 0;
  bVar1 = FUN_5a001ff0(param_2,&DAT_5a0178ac);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FUN_5a001ff0(param_2,&DAT_5a017680);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0x80004002;
    }
    *param_3 = param_1;
  }
  else {
    *param_3 = param_1;
  }
  (**(code **)(*(int *)*param_3 + 4))(*param_3);
  return 0;
}



/* ==== FUN_5a001ff0 @ 5a001ff0 ==== 
 * signature: bool __cdecl FUN_5a001ff0(byte * param_1, byte * param_2)
 * body: 5a001ff0-5a002025
 */

bool __cdecl FUN_5a001ff0(byte *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_5a010380(param_1,param_2,0x10);
  return iVar1 == 0;
}



/* ==== FUN_5a002030 @ 5a002030 ==== 
 * signature: undefined4 __stdcall FUN_5a002030(int param_1, undefined4 param_2)
 * body: 5a002030-5a002056
 */

undefined4 FUN_5a002030(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xcc) = param_2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  return 0;
}



/* ==== FUN_5a002060 @ 5a002060 ==== 
 * signature: undefined4 __stdcall FUN_5a002060(int param_1)
 * body: 5a002060-5a002082
 */

undefined4 FUN_5a002060(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
  FUN_5a002280(param_1);
  return 0;
}



/* ==== FUN_5a002090 @ 5a002090 ==== 
 * signature: undefined __fastcall FUN_5a002090(int param_1)
 * body: 5a002090-5a0021b8
 */

void __fastcall FUN_5a002090(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x104); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 0xc4) + 0xc + local_8 * 0x10) != 0) {
        FUN_5a001180(*(LPVOID *)(*(int *)(param_1 + 0xc4) + 0xc + local_8 * 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xc + local_8 * 0x10) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0xc4) + 8 + local_8 * 0x10) != 0) {
        FUN_5a001180(*(LPVOID *)(*(int *)(param_1 + 0xc4) + 8 + local_8 * 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0xc4) + 8 + local_8 * 0x10) = 0;
      }
    }
    FUN_5a001180(*(LPVOID *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return;
}



/* ==== FUN_5a0021c0 @ 5a0021c0 ==== 
 * signature: undefined __fastcall FUN_5a0021c0(int param_1)
 * body: 5a0021c0-5a002275
 */

void __fastcall FUN_5a0021c0(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 200) != 0) {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x104); local_8 = local_8 + 1) {
      (**(code **)(**(int **)(*(int *)(param_1 + 200) + local_8 * 4) + 8))
                (*(undefined4 *)(*(int *)(param_1 + 200) + local_8 * 4));
    }
    FUN_5a001180(*(LPVOID *)(param_1 + 200));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_5a001180(*(LPVOID *)(param_1 + 0x20));
  }
  return;
}



/* ==== FUN_5a002280 @ 5a002280 ==== 
 * signature: undefined __fastcall FUN_5a002280(int param_1)
 * body: 5a002280-5a0022f4
 */

void __fastcall FUN_5a002280(int param_1)

{
  _memset((void *)(param_1 + 0x3c),0,0x50);
  if (*(int *)(param_1 + 0x8c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 8))(*(undefined4 *)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



/* ==== FUN_5a002300 @ 5a002300 ==== 
 * signature: undefined __fastcall FUN_5a002300(int param_1)
 * body: 5a002300-5a002365
 */

void __fastcall FUN_5a002300(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_5a001180(*(LPVOID *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_5a001180(*(LPVOID *)(param_1 + 0x28));
  }
  return;
}



/* ==== FUN_5a002370 @ 5a002370 ==== 
 * signature: undefined4 __stdcall FUN_5a002370(int param_1, byte * param_2)
 * body: 5a002370-5a002413
 */

undefined4 FUN_5a002370(int param_1,byte *param_2)

{
  int iVar1;
  
  if (param_2 == (byte *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    iVar1 = FUN_5a010380(param_2,(byte *)(param_1 + 0x3c),0x50);
    if (((iVar1 == 0) && (*(int *)(param_1 + 0x90) != 0)) && (*(int *)(param_1 + 0x8c) != 0)) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    else {
      FUN_5a002280(param_1);
      FID_conflict__memcpy((void *)(param_1 + 0x3c),param_2,0x50);
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
  }
  return 0;
}



/* ==== FUN_5a002420 @ 5a002420 ==== 
 * signature: int __thiscall FUN_5a002420(void * this, int * param_1, undefined4 param_2)
 * body: 5a002420-5a00250a
 */

int __thiscall FUN_5a002420(void *this,int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)((int)this + 0x8c) == 0) || (*(int *)((int)this + 0x90) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,(int)this + 0x8c,0);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0xc))
                        (*(undefined4 *)((int)this + 0x8c),(int)this + 0x3c);
      if (iVar1 < 0) {
        FUN_5a002280((int)this);
      }
      else {
        iVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x14))
                          (*(undefined4 *)((int)this + 0x8c),param_2,(int)this + 0x90);
        if (iVar1 < 0) {
          FUN_5a002280((int)this);
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_5a002510 @ 5a002510 ==== 
 * signature: int __thiscall FUN_5a002510(void * this, int * param_1, undefined4 param_2)
 * body: 5a002510-5a0026fd
 */

int __thiscall FUN_5a002510(void *this,int *param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint local_c;
  
  FUN_5a0021c0((int)this);
  pvVar1 = FUN_5a001150(*(int *)((int)this + 0x104) << 2);
  *(LPVOID *)((int)this + 200) = pvVar1;
  if (*(int *)((int)this + 200) == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    pvVar1 = FUN_5a001150(*(int *)((int)this + 0x104) << 2);
    *(LPVOID *)((int)this + 0x20) = pvVar1;
    if (*(int *)((int)this + 0x20) == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      for (local_c = 0; local_c < *(uint *)((int)this + 0x104); local_c = local_c + 1) {
        *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x4c + local_c * 0x50) =
             *(undefined4 *)((int)this + 0xcc);
        iVar2 = (**(code **)(*param_1 + 0x14))(param_1,*(int *)((int)this + 200) + local_c * 4,0);
        if (iVar2 != 0) {
          return -0x7ffbfdfb;
        }
        if ((*(int *)((int)this + 0x28) == 0) ||
           (*(int *)(*(int *)((int)this + 0x28) + local_c * 4) == -1)) {
          *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x48 + local_c * 0x50) = 0;
        }
        else {
          *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x48 + local_c * 0x50) =
               *(undefined4 *)(*(int *)((int)this + 0x34) + local_c * 4);
        }
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 200) + local_c * 4) + 0xc))
                          (*(undefined4 *)(*(int *)((int)this + 200) + local_c * 4),
                           *(int *)((int)this + 0x1c) + local_c * 0x50);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 200) + local_c * 4) + 0x14))
                          (*(undefined4 *)(*(int *)((int)this + 200) + local_c * 4),param_2,
                           *(int *)((int)this + 0x20) + local_c * 4);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_5a002700 @ 5a002700 ==== 
 * signature: int __fastcall FUN_5a002700(int param_1)
 * body: 5a002700-5a0027b0
 */

int __fastcall FUN_5a002700(int param_1)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  do {
    if (*(uint *)(param_1 + 0x104) <= local_c) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x28) == 0) || (*(int *)(*(int *)(param_1 + 0x28) + local_c * 4) == -1))
    {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + local_c * 4) = 0;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x2c))
                        (*(undefined4 *)(param_1 + 0x24),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + local_c * 4),
                         *(int *)(param_1 + 0x34) + local_c * 4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}



/* ==== FUN_5a0027c0 @ 5a0027c0 ==== 
 * signature: undefined4 __stdcall FUN_5a0027c0(int param_1)
 * body: 5a0027c0-5a002856
 */

undefined4 FUN_5a0027c0(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
    FUN_5a001180(*(LPVOID *)(param_1 + 200));
    *(undefined4 *)(param_1 + 200) = 0;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  _memset((void *)(param_1 + 0x3c),0,0x50);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  return 0;
}



/* ==== FUN_5a002860 @ 5a002860 ==== 
 * signature: undefined4 __stdcall FUN_5a002860(int param_1, undefined4 * param_2)
 * body: 5a002860-5a0028bc
 */

undefined4 FUN_5a002860(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x130) & 0x10) == 0) {
    *param_2 = 0;
  }
  else if (*(int *)(param_1 + 0x188) == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  return 0;
}



/* ==== FUN_5a0028c0 @ 5a0028c0 ==== 
 * signature: undefined __cdecl FUN_5a0028c0(float * param_1)
 * body: 5a0028c0-5a0029e5
 */

void __cdecl FUN_5a0028c0(float *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float local_8;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  local_8 = ABS(fVar2);
  if (local_8 < ABS(fVar3)) {
    local_8 = ABS(fVar3);
  }
  if (local_8 < ABS(fVar4)) {
    local_8 = ABS(fVar4);
  }
  if (0.0 < ABS(local_8)) {
    if (DAT_5a01820c == 0) {
      fVar5 = (float10)1.0 / (float10)local_8;
    }
    else {
      __adj_fdiv_m32((uint)local_8);
      fVar5 = extraout_ST0;
    }
    fVar2 = (float)(fVar5 * (float10)fVar2);
    fVar3 = (float)fVar5 * fVar3;
    fVar4 = (float)fVar5 * fVar4;
    dVar1 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
    fVar5 = (float10)FUN_5a0112f0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    if (DAT_5a01820c == 0) {
      fVar5 = (float10)1.0 / fVar5;
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar5 = extraout_ST0_00;
    }
    *param_1 = (float)(fVar5 * (float10)fVar2);
    param_1[1] = (float)fVar5 * fVar3;
    param_1[2] = (float)fVar5 * fVar4;
  }
  return;
}



/* ==== FUN_5a0029f0 @ 5a0029f0 ==== 
 * signature: float * __cdecl FUN_5a0029f0(float * param_1, float param_2, float param_3, float param_4)
 * body: 5a0029f0-5a002a81
 */

float * __cdecl FUN_5a0029f0(float *param_1,float param_2,float param_3,float param_4)

{
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  
  *param_1 = (param_4 - in_stack_00000050) * (param_3 - in_stack_0000002c) -
             (param_4 - in_stack_00000030) * (param_3 - in_stack_0000004c);
  param_1[1] = (param_4 - in_stack_00000030) * (param_2 - in_stack_00000048) -
               (param_4 - in_stack_00000050) * (param_2 - in_stack_00000028);
  param_1[2] = (param_2 - in_stack_00000028) * (param_3 - in_stack_0000004c) -
               (param_3 - in_stack_0000002c) * (param_2 - in_stack_00000048);
  return param_1;
}



/* ==== FUN_5a002a90 @ 5a002a90 ==== 
 * signature: undefined4 __cdecl FUN_5a002a90(void * param_1, int param_2, void * param_3, uint param_4, undefined4 * param_5, int * param_6, undefined4 * param_7)
 * body: 5a002a90-5a002ddf
 */

undefined4 __cdecl
FUN_5a002a90(void *param_1,int param_2,void *param_3,uint param_4,undefined4 *param_5,int *param_6,
            undefined4 *param_7)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float in_stack_ffffff44;
  float in_stack_ffffff48;
  float in_stack_ffffff4c;
  undefined4 auStack_9c [8];
  undefined4 auStack_7c [4];
  undefined4 uStack_6c;
  float local_4c [3];
  LPVOID local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  LPVOID local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  void *local_8;
  
  local_8 = FUN_5a001150(param_4 * 0x60);
  if (local_8 == (LPVOID)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    local_c = FUN_5a001150(param_4 * 6);
    if (local_c == (LPVOID)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      local_20 = param_2;
      uStack_6c = 0x5a002b04;
      FID_conflict__memcpy(local_8,param_1,param_2 << 5);
      uStack_6c = 0x5a002b1d;
      FID_conflict__memcpy(local_c,param_3,param_4 * 6);
      local_24 = FUN_5a001150(param_4 * 3);
      if (local_24 == (LPVOID)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        uStack_6c = 0x5a002b58;
        _memset(local_24,0,param_4 * 3);
        for (local_14 = 0; local_14 < param_4; local_14 = local_14 + 1) {
          local_10 = (uint)*(ushort *)((int)param_3 + local_14 * 6);
          local_18 = (uint)*(ushort *)((int)param_3 + local_14 * 6 + 2);
          local_1c = (uint)*(ushort *)((int)param_3 + local_14 * 6 + 4);
          puVar4 = (undefined4 *)(local_1c * 0x20 + (int)param_1);
          puVar5 = auStack_7c;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = (undefined4 *)(local_18 * 0x20 + (int)param_1);
          puVar5 = auStack_9c;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = (undefined4 *)(local_10 * 0x20 + (int)param_1);
          puVar5 = (undefined4 *)&stack0xffffff44;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          pfVar2 = FUN_5a0029f0(local_4c,in_stack_ffffff44,in_stack_ffffff48,in_stack_ffffff4c);
          local_3c = *pfVar2;
          local_38 = pfVar2[1];
          local_34 = pfVar2[2];
          local_30 = local_3c;
          local_2c = local_38;
          local_28 = local_34;
          FUN_5a0028c0(&local_30);
          if (*(char *)(local_10 + (int)local_24) == '\0') {
            *(float *)(local_10 * 0x20 + 0xc + (int)local_8) = local_30;
            *(float *)(local_10 * 0x20 + 0x10 + (int)local_8) = local_2c;
            *(float *)(local_10 * 0x20 + 0x14 + (int)local_8) = local_28;
            *(undefined1 *)(local_10 + (int)local_24) = 1;
          }
          else if (((*(float *)(local_10 * 0x20 + 0xc + (int)local_8) != local_30) ||
                   (*(float *)(local_10 * 0x20 + 0x10 + (int)local_8) != local_2c)) ||
                  (*(float *)(local_10 * 0x20 + 0x14 + (int)local_8) != local_28)) {
            *(undefined4 *)(local_20 * 0x20 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 4 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 4 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 8 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 8 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 0x18 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 0x18 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 0x1c + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 0x1c + (int)local_8);
            *(float *)(local_20 * 0x20 + 0xc + (int)local_8) = local_30;
            *(float *)(local_20 * 0x20 + 0x10 + (int)local_8) = local_2c;
            *(float *)(local_20 * 0x20 + 0x14 + (int)local_8) = local_28;
            *(short *)((int)local_c + local_14 * 6) = (short)local_20;
            local_20 = local_20 + 1;
          }
        }
        *param_7 = local_c;
        *param_5 = local_8;
        *param_6 = local_20;
        local_40 = local_24;
        FUN_5a001180(local_24);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_5a002de0 @ 5a002de0 ==== 
 * signature: int __fastcall FUN_5a002de0(int param_1)
 * body: 5a002de0-5a002fac
 */

int __fastcall FUN_5a002de0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  int local_24;
  int local_18;
  uint local_14;
  
  FUN_5a002090(param_1);
  pvVar3 = FUN_5a001150(*(int *)(param_1 + 0x104) << 4);
  *(LPVOID *)(param_1 + 0xc4) = pvVar3;
  if (*(int *)(param_1 + 0xc4) == 0) {
    iVar4 = -0x7ff8fff2;
  }
  else {
    local_24 = 0;
    local_18 = 0;
    for (local_14 = 0; local_14 < *(uint *)(param_1 + 0x104); local_14 = local_14 + 1) {
      if (*(short *)(*(int *)(param_1 + 0xbc) + local_14 * 2) == 0) {
        uVar1 = *(ushort *)(*(int *)(param_1 + 0xac) + local_14 * 2);
        uVar2 = *(ushort *)(*(int *)(param_1 + 0xb0) + local_14 * 2);
      }
      else {
        uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + local_14 * 2);
        iVar4 = FUN_5a002a90((void *)(*(int *)(param_1 + 0x18) + local_24 * 0x20),
                             (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + local_14 * 2) - local_24,
                             (void *)(local_18 * 6 + *(int *)(param_1 + 0x14)),uVar5,
                             (undefined4 *)(*(int *)(param_1 + 0xc4) + local_14 * 0x10 + 0xc),
                             (int *)(*(int *)(param_1 + 0xc4) + local_14 * 0x10),
                             (undefined4 *)(*(int *)(param_1 + 0xc4) + local_14 * 0x10 + 8));
        if (iVar4 < 0) {
          return iVar4;
        }
        *(uint *)(*(int *)(param_1 + 0xc4) + 4 + local_14 * 0x10) = uVar5;
        uVar1 = *(ushort *)(*(int *)(param_1 + 0xac) + local_14 * 2);
        uVar2 = *(ushort *)(*(int *)(param_1 + 0xb0) + local_14 * 2);
      }
      local_18 = local_18 + (uint)uVar2;
      local_24 = local_24 + (uint)uVar1;
    }
    iVar4 = 0;
  }
  return iVar4;
}



/* ==== FUN_5a002fb0 @ 5a002fb0 ==== 
 * signature: int __cdecl FUN_5a002fb0(int * param_1, uint param_2)
 * body: 5a002fb0-5a0030d2
 */

int __cdecl FUN_5a002fb0(int *param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 0x1c0) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,8,1);
  }
  else if ((param_2 & 0x40) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,8,3);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,8,2);
  }
  if (-1 < iVar1) {
    if ((param_2 & 7) == 0) {
      iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,9,1);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,9,2);
    }
    if ((-1 < iVar1) && (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,4,1), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_5a0030e0 @ 5a0030e0 ==== 
 * signature: int __cdecl FUN_5a0030e0(int * param_1)
 * body: 5a0030e0-5a0031df
 */

int __cdecl FUN_5a0030e0(int *param_1)

{
  int iVar1;
  float in_stack_00000018;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  int in_stack_00000050;
  undefined4 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((in_stack_00000050 != 0) || (in_stack_00000018 < 1.0)) {
    local_10 = 1;
  }
  if (((0.0 < in_stack_0000002c) || (0.0 < in_stack_00000030)) || (0.0 < in_stack_00000034)) {
    local_8 = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,0x1b,local_10);
  if (((-1 < iVar1) && (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,0x29,local_10), -1 < iVar1))
     && (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,0x1d,local_8), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_5a0031e0 @ 5a0031e0 ==== 
 * signature: int __stdcall FUN_5a0031e0(void * param_1, int * param_2, int * param_3)
 * body: 5a0031e0-5a003667
 */

int FUN_5a0031e0(void *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_88;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int local_24;
  int local_18;
  uint local_14;
  
  piStack_3c = (int *)0x5a0031f9;
  iVar4 = FUN_5a002fb0(param_3,*(uint *)((int)param_1 + 0xc));
  if (iVar4 < 0) {
    return iVar4;
  }
  if (*(int *)((int)param_1 + 0x38) == 0) {
    if ((*(byte *)((int)param_1 + 8) & 2) != 0) {
      piStack_3c = (int *)0x5a0032f2;
      iVar4 = FUN_5a002700((int)param_1);
      if (iVar4 < 0) {
        return iVar4;
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) & 0xfffffffd;
    }
    if ((*(byte *)((int)param_1 + 8) & 1) != 0) {
      piStack_3c = (int *)0x5a00332b;
      iVar4 = FUN_5a002510(param_1,param_2,param_3);
      if (iVar4 < 0) {
        return iVar4;
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) & 0xfffffffe;
    }
  }
  else {
    piStack_3c = (int *)0x5a00322e;
    iVar4 = FUN_5a002420(param_1,param_2,param_3);
    if (iVar4 < 0) {
      return iVar4;
    }
    puVar6 = (undefined4 *)((int)param_1 + 0x3c);
    puVar7 = (undefined4 *)&stack0xffffff80;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_88 = 0x5a00325e;
    iVar4 = FUN_5a0030e0(param_3);
    if (iVar4 < 0) {
      return iVar4;
    }
    piStack_3c = param_3;
    iStack_40 = 0x5a00328e;
    iVar4 = (**(code **)(*param_3 + 100))();
    if (iVar4 < 0) {
      return iVar4;
    }
    iStack_40 = *(int *)((int)param_1 + 0x84);
    piStack_44 = (int *)0x1;
    piStack_48 = param_3;
    iStack_4c = 0x5a0032bb;
    iVar4 = (**(code **)(*param_3 + 0x5c))();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if ((((*(byte *)((int)param_1 + 8) & 4) == 0) || ((*(byte *)((int)param_1 + 0xc) & 7) != 0)) ||
     (iVar4 = FUN_5a002de0((int)param_1), -1 < iVar4)) {
    piStack_3c = (int *)0x5a00338e;
    iVar4 = (**(code **)(*param_3 + 0x34))();
    if (-1 < iVar4) {
      local_24 = 0;
      local_18 = 0;
      for (local_14 = 0; local_14 < *(uint *)((int)param_1 + 0x104); local_14 = local_14 + 1) {
        if (*(short *)(*(int *)((int)param_1 + 0xbc) + local_14 * 2) == 0) {
          uVar1 = *(ushort *)(*(int *)((int)param_1 + 0xac) + local_14 * 2);
          uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xb0) + local_14 * 2);
        }
        else {
          iVar4 = *(int *)((int)param_1 + 0x18);
          uVar1 = *(ushort *)(*(int *)((int)param_1 + 0xb4) + local_14 * 2);
          iVar3 = *(int *)((int)param_1 + 0x14);
          uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xbc) + local_14 * 2);
          if (*(int *)((int)param_1 + 0x38) == 0) {
            puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x1c) + local_14 * 0x50);
            puVar7 = &uStack_88;
            for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            iVar5 = FUN_5a0030e0(param_3);
            if (iVar5 < 0) {
              return iVar5;
            }
            piStack_3c = *(int **)(*(int *)((int)param_1 + 0x20) + local_14 * 4);
            iStack_40 = 1;
            piStack_44 = param_3;
            piStack_48 = (int *)0x5a0034d0;
            iVar5 = (**(code **)(*param_3 + 100))();
            if (iVar5 < 0) {
              return iVar5;
            }
            if ((*(int *)((int)param_1 + 0x28) == 0) ||
               (*(int *)(*(int *)((int)param_1 + 0x28) + local_14 * 4) == -1)) {
              piStack_48 = (int *)0x0;
              iStack_4c = 1;
              piStack_50 = param_3;
              uStack_54 = 0x5a00354a;
              iVar5 = (**(code **)(*param_3 + 0x5c))();
            }
            else {
              piStack_48 = *(int **)(*(int *)((int)param_1 + 0x34) + local_14 * 4);
              iStack_4c = 1;
              piStack_50 = param_3;
              uStack_54 = 0x5a003520;
              iVar5 = (**(code **)(*param_3 + 0x5c))();
            }
            if (iVar5 < 0) {
              return iVar5;
            }
          }
          if ((*(byte *)((int)param_1 + 0xc) & 7) == 0) {
            piStack_3c = (int *)0x1;
            iStack_40 = *(int *)(*(int *)((int)param_1 + 0xc4) + 4 + local_14 * 0x10) * 3;
            piStack_44 = *(int **)(*(int *)((int)param_1 + 0xc4) + 8 + local_14 * 0x10);
            piStack_48 = *(int **)(*(int *)((int)param_1 + 0xc4) + local_14 * 0x10);
            iStack_4c = *(int *)(*(int *)((int)param_1 + 0xc4) + 0xc + local_14 * 0x10);
            piStack_50 = (int *)0x1;
            uStack_54 = 4;
            piStack_58 = param_3;
            uStack_5c = 0x5a0035d0;
            iVar4 = (**(code **)(*param_3 + 0x78))();
          }
          else {
            piStack_3c = (int *)0x1;
            iStack_40 = (uint)uVar2 * 3;
            piStack_50 = (int *)0x1;
            uStack_54 = 4;
            piStack_58 = param_3;
            uStack_5c = 0x5a00360f;
            iStack_4c = iVar4 + local_24 * 0x20;
            piStack_48 = (int *)((uint)uVar1 - local_24);
            piStack_44 = (int *)(local_18 * 6 + iVar3);
            iVar4 = (**(code **)(*param_3 + 0x78))();
          }
          if (iVar4 < 0) {
            return iVar4;
          }
          uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xb0) + local_14 * 2);
          uVar1 = *(ushort *)(*(int *)((int)param_1 + 0xac) + local_14 * 2);
        }
        local_18 = local_18 + (uint)uVar2;
        local_24 = local_24 + (uint)uVar1;
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) & 0xfffffffb;
      iVar4 = 0;
    }
  }
  return iVar4;
}



/* ==== FUN_5a003670 @ 5a003670 ==== 
 * signature: undefined4 __stdcall FUN_5a003670(int param_1, int param_2)
 * body: 5a003670-5a0036bc
 */

undefined4 FUN_5a003670(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
    if ((*(byte *)(param_1 + 0xc) & 7) == 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
    else {
      FUN_5a002090(param_1);
    }
  }
  return 0;
}



/* ==== FUN_5a0036c0 @ 5a0036c0 ==== 
 * signature: undefined4 __stdcall FUN_5a0036c0(int param_1, undefined4 * param_2)
 * body: 5a0036c0-5a0036de
 */

undefined4 FUN_5a0036c0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return 0;
}



/* ==== FUN_5a0036e0 @ 5a0036e0 ==== 
 * signature: undefined4 __stdcall FUN_5a0036e0(int param_1, int * param_2)
 * body: 5a0036e0-5a003724
 */

undefined4 FUN_5a0036e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xec);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_5a003730 @ 5a003730 ==== 
 * signature: undefined4 __stdcall FUN_5a003730(int param_1, undefined4 * param_2)
 * body: 5a003730-5a00376b
 */

undefined4 FUN_5a003730(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xf4);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_5a003770 @ 5a003770 ==== 
 * signature: undefined4 __stdcall FUN_5a003770(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5a003770-5a0037b9
 */

undefined4 FUN_5a003770(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xe8);
    *param_3 = *(undefined4 *)(param_1 + 0x100);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_5a0037c0 @ 5a0037c0 ==== 
 * signature: undefined4 __stdcall FUN_5a0037c0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5a0037c0-5a003809
 */

undefined4 FUN_5a0037c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xe0);
    *param_3 = *(undefined4 *)(param_1 + 0xf8);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_5a003810 @ 5a003810 ==== 
 * signature: int __stdcall FUN_5a003810(void * param_1, uint param_2)
 * body: 5a003810-5a0039ef
 */

int FUN_5a003810(void *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  
  *(undefined4 *)((int)param_1 + 0x188) = 1;
  if (*(int *)((int)param_1 + 0x144) == 0) {
    iVar1 = -0x7789fce3;
  }
  else {
    if (*(uint *)((int)param_1 + 0x100) < param_2) {
      param_2 = *(uint *)((int)param_1 + 0x100);
    }
    if (param_2 < *(uint *)((int)param_1 + 0xe8)) {
      param_2 = *(uint *)((int)param_1 + 0xe8);
    }
    *(uint *)((int)param_1 + 0x110) = param_2;
    *(undefined4 *)((int)param_1 + 0x10c) = 0;
    if (*(uint *)((int)param_1 + 0xf4) == param_2) {
      iVar1 = 0;
    }
    else if ((*(uint *)((int)param_1 + 0xf4) < param_2) &&
            (*(uint *)((int)param_1 + 0xec) < *(uint *)((int)param_1 + 0x17c))) {
      while ((*(uint *)((int)param_1 + 0xf4) < param_2 &&
             (*(uint *)((int)param_1 + 0xec) < *(uint *)((int)param_1 + 0x17c)))) {
        puVar2 = (uint *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xec))
        ;
        iVar1 = FUN_5a0092f0(param_1,puVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + 1;
      }
LAB_5a0039b1:
      if (*(uint *)((int)param_1 + 0x10c) < *(uint *)((int)param_1 + 0xf4)) {
        *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0xf4);
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) | 4;
      iVar1 = 0;
    }
    else {
      do {
        if ((*(uint *)((int)param_1 + 0xf4) <= param_2) || (*(int *)((int)param_1 + 0xec) == 0))
        goto LAB_5a0039b1;
        *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + -1;
        iVar1 = FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xec));
        iVar1 = FUN_5a00d6e0(param_1,iVar1);
      } while (-1 < iVar1);
    }
  }
  return iVar1;
}



/* ==== FUN_5a0039f0 @ 5a0039f0 ==== 
 * signature: int __thiscall FUN_5a0039f0(void * this, int param_1)
 * body: 5a0039f0-5a003a1d
 */

int __thiscall FUN_5a0039f0(void *this,int param_1)

{
  return *(int *)((int)this + 4) + param_1 * 0x9c;
}



/* ==== FUN_5a003a20 @ 5a003a20 ==== 
 * signature: int __stdcall FUN_5a003a20(void * param_1, uint param_2)
 * body: 5a003a20-5a003bd6
 */

int FUN_5a003a20(void *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  
  *(undefined4 *)((int)param_1 + 0x188) = 1;
  if (*(int *)((int)param_1 + 0x144) == 0) {
    iVar1 = -0x7789fce3;
  }
  else {
    if (*(uint *)((int)param_1 + 0xf8) < param_2) {
      param_2 = *(uint *)((int)param_1 + 0xf8);
    }
    if (param_2 < *(uint *)((int)param_1 + 0xe0)) {
      param_2 = *(uint *)((int)param_1 + 0xe0);
    }
    *(uint *)((int)param_1 + 0x10c) = param_2;
    *(undefined4 *)((int)param_1 + 0x110) = 0;
    if ((uint)(*(int *)((int)param_1 + 0xe0) + *(int *)((int)param_1 + 0xec)) < param_2) {
      while ((*(uint *)((int)param_1 + 0xec) < param_2 - *(int *)((int)param_1 + 0xe0) &&
             (*(uint *)((int)param_1 + 0xec) < *(uint *)((int)param_1 + 0x17c)))) {
        puVar2 = (uint *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xec))
        ;
        iVar1 = FUN_5a0092f0(param_1,puVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + 1;
      }
LAB_5a003bc2:
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) | 4;
      iVar1 = 0;
    }
    else if (param_2 < (uint)(*(int *)((int)param_1 + 0xe0) + *(int *)((int)param_1 + 0xec))) {
      do {
        if (*(uint *)((int)param_1 + 0xec) <= param_2 - *(int *)((int)param_1 + 0xe0))
        goto LAB_5a003bc2;
        *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + -1;
        iVar1 = FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xec));
        iVar1 = FUN_5a00d6e0(param_1,iVar1);
      } while (-1 < iVar1);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_5a003be0 @ 5a003be0 ==== 
 * signature: undefined4 __stdcall FUN_5a003be0(int param_1, undefined4 param_2, int param_3)
 * body: 5a003be0-5a004579
 */

undefined4 FUN_5a003be0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_c;
  
  if (*(int *)(param_3 + 0xd0) == 0) {
    *(undefined4 *)(param_3 + 0x94) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_3 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_3 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_3 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_3 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_3 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_3 + 8) = 7;
    *(undefined4 *)(param_3 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_3 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_3 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_3 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_3 + 0x104) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_3 + 0x100) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_3 + 0x108) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    FUN_5a001250(*(int **)(param_1 + 0xdc));
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xb0) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xb8) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xb4) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xac) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xc0) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 0x50);
    *(LPVOID *)(param_3 + 0x1c) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) << 2);
    *(LPVOID *)(param_3 + 0x28) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) << 2);
    *(LPVOID *)(param_3 + 0x34) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xbc) = pvVar2;
    if (((((*(int *)(param_3 + 0xb0) == 0) || (*(int *)(param_3 + 0xb8) == 0)) ||
         (*(int *)(param_3 + 0xb4) == 0)) ||
        ((*(int *)(param_3 + 0xac) == 0 || (*(int *)(param_3 + 0xc0) == 0)))) ||
       ((*(int *)(param_3 + 0x1c) == 0 || (*(int *)(param_3 + 0xbc) == 0)))) {
      uVar1 = 0x8007000e;
    }
    else {
      for (local_c = 0; local_c < *(uint *)(param_1 + 0x104); local_c = local_c + 1) {
        *(undefined2 *)(*(int *)(param_3 + 0xb0) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xb0) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xb8) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xb8) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xb4) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xb4) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xac) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xac) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xc0) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xc0) + local_c * 2);
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + local_c * 0x50);
        puVar5 = (undefined4 *)(*(int *)(param_3 + 0x1c) + local_c * 0x50);
        for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(undefined4 *)(*(int *)(param_3 + 0x28) + local_c * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x28) + local_c * 4);
        *(undefined4 *)(*(int *)(param_3 + 0x34) + local_c * 4) = 0;
        *(undefined2 *)(*(int *)(param_3 + 0xbc) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xbc) + local_c * 2);
      }
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0xfc) * 2);
      *(LPVOID *)(param_3 + 0xd4) = pvVar2;
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0xfc) << 5);
      *(LPVOID *)(param_3 + 0x18) = pvVar2;
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x100) * 6);
      *(LPVOID *)(param_3 + 0x14) = pvVar2;
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x100) * 6);
      *(LPVOID *)(param_3 + 0xd8) = pvVar2;
      if (*(int *)(param_1 + 0x160) != 0) {
        pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x100) << 2);
        *(LPVOID *)(param_3 + 0x160) = pvVar2;
        if (*(int *)(param_3 + 0x160) == 0) {
          return 0x8007000e;
        }
        for (local_c = 0; local_c < *(uint *)(param_1 + 0x100); local_c = local_c + 1) {
          *(undefined4 *)(*(int *)(param_3 + 0x160) + local_c * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x160) + local_c * 4);
        }
      }
      pvVar2 = FUN_5a001150(*(SIZE_T *)(param_1 + 0x100));
      *(LPVOID *)(param_3 + 0x164) = pvVar2;
      if (((*(int *)(param_3 + 0xd4) == 0) || (*(int *)(param_3 + 0x18) == 0)) ||
         ((*(int *)(param_3 + 0x14) == 0 ||
          ((*(int *)(param_3 + 0xd8) == 0 || (*(int *)(param_3 + 0x164) == 0)))))) {
        uVar1 = 0x8007000e;
      }
      else {
        for (local_c = 0; local_c < *(uint *)(param_1 + 0xfc); local_c = local_c + 1) {
          *(undefined2 *)(*(int *)(param_3 + 0xd4) + local_c * 2) =
               *(undefined2 *)(*(int *)(param_1 + 0xd4) + local_c * 2);
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x18) + local_c * 0x20);
          puVar5 = (undefined4 *)(*(int *)(param_3 + 0x18) + local_c * 0x20);
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_3 + 0x14);
        for (local_c = 0; local_c < *(uint *)(param_1 + 0x100); local_c = local_c + 1) {
          *(undefined2 *)(*(int *)(param_3 + 0x10) + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0x10) + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0x10) + 2 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0x10) + 2 + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0x10) + 4 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0x10) + 4 + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0xd8) + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0xd8) + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0xd8) + 2 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0xd8) + 2 + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0xd8) + 4 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0xd8) + 4 + local_c * 6);
          *(undefined1 *)(*(int *)(param_3 + 0x164) + local_c) =
               *(undefined1 *)(*(int *)(param_1 + 0x164) + local_c);
        }
        *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_3 + 0x24) = param_2;
        *(undefined4 *)(param_3 + 0xd0) = 1;
        FID_conflict__memcpy((void *)(param_3 + 0x114),(void *)(param_1 + 0x114),0x20);
        *(undefined4 *)(param_3 + 0x144) = *(undefined4 *)(param_1 + 0x144);
        *(undefined4 *)(param_3 + 0x148) = *(undefined4 *)(param_1 + 0x148);
        *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
        *(undefined4 *)(param_3 + 0x178) = *(undefined4 *)(param_1 + 0x178);
        *(undefined4 *)(param_3 + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
        *(undefined4 *)(param_3 + 0x150) = *(undefined4 *)(param_1 + 0x150);
        *(undefined4 *)(param_3 + 0x154) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_3 + 0x158) = *(undefined4 *)(param_1 + 0x158);
        pvVar2 = FUN_5a001150((*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0)) * 2);
        *(LPVOID *)(param_3 + 0x16c) = pvVar2;
        pvVar2 = FUN_5a001150((*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0)) * 2);
        *(LPVOID *)(param_3 + 0x170) = pvVar2;
        if ((*(int *)(param_3 + 0x170) == 0) || (*(int *)(param_3 + 0x16c) == 0)) {
          uVar1 = 0x8007000e;
        }
        else {
          if (*(int *)(param_1 + 0x168) != 0) {
            pvVar2 = FUN_5a001150(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0));
            *(LPVOID *)(param_3 + 0x168) = pvVar2;
            if (*(int *)(param_3 + 0x168) == 0) {
              return 0x8007000e;
            }
            for (local_c = 0; local_c < (uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0));
                local_c = local_c + 1) {
              *(undefined1 *)(*(int *)(param_3 + 0x168) + local_c) =
                   *(undefined1 *)(*(int *)(param_1 + 0x168) + local_c);
            }
          }
          for (local_c = 0; local_c < (uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0));
              local_c = local_c + 1) {
            *(undefined2 *)(*(int *)(param_3 + 0x16c) + local_c * 2) =
                 *(undefined2 *)(*(int *)(param_1 + 0x16c) + local_c * 2);
            *(undefined2 *)(*(int *)(param_3 + 0x170) + local_c * 2) =
                 *(undefined2 *)(*(int *)(param_1 + 0x170) + local_c * 2);
          }
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0x88760005;
  }
  return uVar1;
}



/* ==== FUN_5a004580 @ 5a004580 ==== 
 * signature: int __stdcall FUN_5a004580(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5a004580-5a00460b
 */

int FUN_5a004580(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  *param_3 = 0;
  local_c = 0;
  iVar1 = CreateD3DRMPMeshVisual(DAT_5a019618,0,&local_10,0,param_2,param_1[0xc],param_1[0xb]);
  if (iVar1 < 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,*param_3);
    if (-1 < iVar1) {
      *param_3 = local_10;
    }
  }
  return iVar1;
}



/* ==== FUN_5a004610 @ 5a004610 ==== 
 * signature: int __stdcall FUN_5a004610(int param_1, int * param_2, undefined * param_3, undefined * param_4)
 * body: 5a004610-5a004b58
 */

int FUN_5a004610(int param_1,int *param_2,undefined *param_3,undefined *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *local_40;
  int *local_3c;
  int local_38;
  uint local_34;
  LPVOID local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  LPVOID local_10;
  undefined4 local_c;
  int local_8;
  
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  do {
    if (*(uint *)(param_1 + 0x104) <= local_18) {
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0xbc) + local_18 * 2) == 0) {
      local_28 = local_28 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_18 * 2);
      local_20 = local_20 + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_18 * 2);
    }
    else {
      local_24 = *(int *)(param_1 + 0x18) + local_28 * 0x20;
      local_2c = (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + local_18 * 2) - local_28;
      local_38 = local_20 * 6 + *(int *)(param_1 + 0x14);
      local_14 = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + local_18 * 2);
      local_30 = FUN_5a001150(local_14 * 0xc);
      if (local_30 == (LPVOID)0x0) {
        return -0x7ff8fff2;
      }
      for (local_1c = 0; local_1c < local_14; local_1c = local_1c + 1) {
        *(uint *)((int)local_30 + local_1c * 0xc) = (uint)*(ushort *)(local_38 + local_1c * 6);
        *(uint *)((int)local_30 + local_1c * 0xc + 4) =
             (uint)*(ushort *)(local_38 + 2 + local_1c * 6);
        *(uint *)((int)local_30 + local_1c * 0xc + 8) =
             (uint)*(ushort *)(local_38 + 4 + local_1c * 6);
      }
      iVar1 = (**(code **)(*param_2 + 0x38))(param_2,local_2c,local_14,3,local_30,&local_c);
      if (iVar1 < 0) {
        return -0x7ff8fff2;
      }
      FUN_5a001180(local_30);
      local_10 = FUN_5a001150(local_2c * 0x24);
      if (local_10 == (LPVOID)0x0) {
        return -0x7ff8fff2;
      }
      for (local_1c = 0; local_1c < local_2c; local_1c = local_1c + 1) {
        *(undefined4 *)(local_1c * 0x24 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 4 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 4 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 8 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 8 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0xc + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0xc + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x10 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x10 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x14 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x14 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x18 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x18 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x1c + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x1c + local_24);
      }
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,local_c,0,local_2c,local_10);
      if (iVar1 < 0) {
        return -0x7ff8fff2;
      }
      FUN_5a001180(local_10);
      local_8 = (*(code *)param_3)(*(undefined4 *)
                                    (*(int *)(param_1 + 0x1c) + 0x44 + local_18 * 0x50),&local_3c);
      if (local_8 < 0) {
        return local_8;
      }
      (**(code **)(*local_3c + 0x34))
                (local_3c,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x38 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x3c + local_18 * 0x50));
      (**(code **)(*local_3c + 0x30))
                (local_3c,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x24 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c + local_18 * 0x50));
      (**(code **)(*param_2 + 0x50))(param_2,local_c,local_3c);
      lVar2 = __ftol();
      lVar3 = __ftol();
      lVar4 = __ftol();
      lVar5 = __ftol();
      local_34 = (int)lVar2 << 8 | (int)lVar3 << 0x10 | (int)lVar4 << 0x18 | (uint)lVar5;
      (**(code **)(*param_2 + 0x40))(param_2,local_c,local_34);
      if (*(int *)(*(int *)(param_1 + 0x28) + local_18 * 4) != -1) {
        local_8 = (*(code *)param_4)(*(undefined4 *)(param_1 + 0x24),
                                     *(undefined4 *)(*(int *)(param_1 + 0x28) + local_18 * 4),
                                     &local_40);
        if (local_8 < 0) {
          return local_8;
        }
        (**(code **)(*param_2 + 0x54))(param_2,local_c,local_40);
        (**(code **)(*local_40 + 8))(local_40);
      }
      (**(code **)(*local_3c + 8))(local_3c);
      local_20 = local_20 + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_18 * 2);
      local_28 = local_28 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_18 * 2);
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* ==== FUN_5a004b60 @ 5a004b60 ==== 
 * signature: undefined4 __stdcall FUN_5a004b60(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5a004b60-5a004bc8
 * note: Analyst-recovered code range 5a004bb3-5a004bb7; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a004bb3-5a004bb7; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined4 FUN_5a004b60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x94);
    param_2[1] = *(undefined4 *)(param_1 + 0x98);
    param_2[2] = *(undefined4 *)(param_1 + 0x9c);
    *param_3 = *(undefined4 *)(param_1 + 0xa0);
    param_3[1] = *(undefined4 *)(param_1 + 0xa4);
    param_3[2] = *(undefined4 *)(param_1 + 0xa8);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== CreateD3DRMPMeshVisual @ 5a004bd0 ==== 
 * signature: int __stdcall CreateD3DRMPMeshVisual(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 5a004bd0-5a004c8d
 */

int CreateD3DRMPMeshVisual
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  LPVOID this;
  int iVar1;
  IUnknown *local_c;
  
                    /* 0x4bd0  1  CreateD3DRMPMeshVisual */
  this = FUN_5a001150(0x18c);
  if (this == (LPVOID)0x0) {
    local_c = (IUnknown *)0x0;
  }
  else {
    local_c = FUN_5a001750(this,param_5,param_6,param_7);
  }
  if (local_c == (IUnknown *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (*(code *)**(undefined4 **)local_c)(local_c,&DAT_5a017680,param_3);
    if (iVar1 < 0) {
      if (local_c != (IUnknown *)0x0) {
        FUN_5a001f20(local_c,1);
      }
    }
    DAT_5a019618 = param_1;
  }
  return iVar1;
}



/* ==== FUN_5a004c90 @ 5a004c90 ==== 
 * signature: undefined4 __stdcall FUN_5a004c90(void)
 * body: 5a004c90-5a004ca6
 */

undefined4 FUN_5a004c90(void)

{
  return 0x80004001;
}



/* ==== FUN_5a004cb0 @ 5a004cb0 ==== 
 * signature: undefined4 __fastcall FUN_5a004cb0(int param_1)
 * body: 5a004cb0-5a004d55
 */

undefined4 __fastcall FUN_5a004cb0(int param_1)

{
  undefined4 local_8;
  
  EnterCriticalSection(DAT_5a019618);
  for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x134); local_8 = local_8 + 1) {
    SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x13c) + local_8 * 4));
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    *(undefined4 *)(param_1 + 0x134) = 0;
    LocalFree(*(HLOCAL *)(param_1 + 0x13c));
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  LeaveCriticalSection(DAT_5a019618);
  return 0;
}



/* ==== FUN_5a004d60 @ 5a004d60 ==== 
 * signature: undefined4 __stdcall FUN_5a004d60(int param_1, undefined4 * param_2)
 * body: 5a004d60-5a004dbc
 */

undefined4 FUN_5a004d60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x158);
  puVar2 = (undefined4 *)(param_1 + 0x114);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}



/* ==== FUN_5a004dc0 @ 5a004dc0 ==== 
 * signature: longlong __fastcall FUN_5a004dc0(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 5a004dc0-5a004e95
 * note: Analyst-recovered code range 5a004e6a-5a004e6e; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a004e6a-5a004e6e; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

longlong __fastcall FUN_5a004dc0(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  
  if (*(int *)(param_3 + 0x144) == 0) {
    *(undefined4 *)(param_3 + 0x184) = param_4;
    *(undefined4 *)(param_3 + 0x188) = 0;
  }
  else {
    lVar1 = __ftol();
    param_2 = (uint)((ulonglong)lVar1 >> 0x20);
    *(int *)(param_3 + 0x180) = (int)lVar1;
    if ((uint)(*(int *)(param_3 + 0xe0) + *(int *)(param_3 + 0xec)) < *(uint *)(param_3 + 0x180)) {
      *(undefined4 *)(param_3 + 0x188) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x188) = 1;
    }
  }
  return (ulonglong)param_2 << 0x20;
}



/* ==== FUN_5a004ea0 @ 5a004ea0 ==== 
 * signature: undefined4 __fastcall FUN_5a004ea0(int param_1)
 * body: 5a004ea0-5a004f45
 */

undefined4 __fastcall FUN_5a004ea0(int param_1)

{
  undefined4 local_8;
  
  EnterCriticalSection(DAT_5a019618);
  for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x138); local_8 = local_8 + 1) {
    SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x140) + local_8 * 4));
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    LocalFree(*(HLOCAL *)(param_1 + 0x140));
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  LeaveCriticalSection(DAT_5a019618);
  return 0;
}



/* ==== FUN_5a004f50 @ 5a004f50 ==== 
 * signature: undefined4 __fastcall FUN_5a004f50(int param_1)
 * body: 5a004f50-5a004f8f
 */

undefined4 __fastcall FUN_5a004f50(int param_1)

{
  EnterCriticalSection(DAT_5a019618);
  FUN_5a004cb0(param_1);
  FUN_5a004ea0(param_1);
  LeaveCriticalSection(DAT_5a019618);
  return 0;
}



/* ==== FUN_5a004f90 @ 5a004f90 ==== 
 * signature: undefined4 __stdcall FUN_5a004f90(int param_1, HANDLE param_2, uint param_3)
 * body: 5a004f90-5a00524a
 */

undefined4 FUN_5a004f90(int param_1,HANDLE param_2,uint param_3)

{
  undefined4 uVar1;
  HLOCAL pvVar2;
  
  EnterCriticalSection(DAT_5a019618);
  if (param_2 == (HANDLE)0x0) {
    LeaveCriticalSection(DAT_5a019618);
    uVar1 = 0x80070057;
  }
  else if (((param_3 & 1) == 0) || ((param_3 & 2) == 0)) {
    if ((param_3 == 1) || (param_3 == 2)) {
      if ((param_3 & 1) == 0) {
        if ((param_3 & 2) == 0) {
          LeaveCriticalSection(DAT_5a019618);
          uVar1 = 0x80004005;
        }
        else if ((*(byte *)(param_1 + 0x130) & 8) == 0) {
          if (*(int *)(param_1 + 0x138) == 0) {
            pvVar2 = LocalAlloc(0x40,4);
            *(HLOCAL *)(param_1 + 0x140) = pvVar2;
            if (*(int *)(param_1 + 0x140) == 0) {
              LeaveCriticalSection(DAT_5a019618);
              return 0x8007000e;
            }
          }
          else {
            pvVar2 = LocalReAlloc(*(HLOCAL *)(param_1 + 0x140),*(int *)(param_1 + 0x138) * 4 + 4,
                                  0x40);
            *(HLOCAL *)(param_1 + 0x140) = pvVar2;
            if (*(int *)(param_1 + 0x140) == 0) {
              LeaveCriticalSection(DAT_5a019618);
              return 0x8007000e;
            }
          }
          *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
          *(HANDLE *)(*(int *)(param_1 + 0x140) + -4 + *(int *)(param_1 + 0x138) * 4) = param_2;
          LeaveCriticalSection(DAT_5a019618);
          uVar1 = 0;
        }
        else {
          SetEvent(param_2);
          LeaveCriticalSection(DAT_5a019618);
          uVar1 = 0;
        }
      }
      else if ((*(byte *)(param_1 + 0x130) & 4) == 0) {
        if (*(int *)(param_1 + 0x134) == 0) {
          pvVar2 = LocalAlloc(0x40,4);
          *(HLOCAL *)(param_1 + 0x13c) = pvVar2;
          if (*(int *)(param_1 + 0x13c) == 0) {
            LeaveCriticalSection(DAT_5a019618);
            return 0x8007000e;
          }
        }
        else {
          pvVar2 = LocalReAlloc(*(HLOCAL *)(param_1 + 0x13c),*(int *)(param_1 + 0x134) * 4 + 4,0x40)
          ;
          *(HLOCAL *)(param_1 + 0x13c) = pvVar2;
          if (*(int *)(param_1 + 0x13c) == 0) {
            LeaveCriticalSection(DAT_5a019618);
            return 0x8007000e;
          }
        }
        *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
        *(HANDLE *)(*(int *)(param_1 + 0x13c) + -4 + *(int *)(param_1 + 0x134) * 4) = param_2;
        LeaveCriticalSection(DAT_5a019618);
        uVar1 = 0;
      }
      else {
        SetEvent(param_2);
        LeaveCriticalSection(DAT_5a019618);
        uVar1 = 0;
      }
    }
    else {
      LeaveCriticalSection(DAT_5a019618);
      uVar1 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_5a019618);
    uVar1 = 0x80070057;
  }
  return uVar1;
}



/* ==== FUN_5a005250 @ 5a005250 ==== 
 * signature: undefined4 __stdcall FUN_5a005250(int param_1)
 * body: 5a005250-5a005287
 */

undefined4 FUN_5a005250(int param_1)

{
  if (*(int *)(param_1 + 0x14c) == 0) {
    *(undefined4 *)(param_1 + 0x148) = 1;
  }
  return 0;
}



/* ==== FUN_5a005290 @ 5a005290 ==== 
 * signature: int __stdcall FUN_5a005290(void * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 5a005290-5a00533a
 */

int FUN_5a005290(void *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_5a008c80(param_2,param_3,param_4,(undefined4 *)((int)param_1 + 0x15c),&local_8);
  if (iVar1 < 0) {
    iVar1 = -0x7789fcec;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x118) = local_8;
    *(undefined4 *)((int)param_1 + 0xd0) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar1 = FUN_5a005340(param_1);
    EnterCriticalSection(DAT_5a019618);
    *(int *)((int)param_1 + 300) = iVar1;
    (**(code **)(**(int **)((int)param_1 + 0x15c) + 8))(*(undefined4 *)((int)param_1 + 0x15c));
  }
  return iVar1;
}



/* ==== FUN_5a005340 @ 5a005340 ==== 
 * signature: int __fastcall FUN_5a005340(void * param_1)
 * body: 5a005340-5a005eb7
 */

int __fastcall FUN_5a005340(void *param_1)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *this;
  uint *puVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined2 local_48c;
  undefined2 uStack_48a;
  int local_488;
  int local_484;
  int local_480;
  uint local_47c;
  uint local_478;
  char local_474 [1024];
  undefined4 local_74;
  LPVOID local_70;
  undefined1 local_6c [4];
  int local_68;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  int *local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  undefined4 *local_44;
  int local_40;
  undefined1 local_3c [4];
  SIZE_T local_38;
  SIZE_T local_34;
  SIZE_T local_30;
  undefined1 local_2c [4];
  SIZE_T local_28;
  LPVOID local_24;
  LPVOID local_20;
  LPVOID local_1c;
  int *local_18;
  SIZE_T local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_68 = 0;
  local_8 = 0;
  local_44 = (undefined4 *)0x0;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xf8);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_c = *(uint *)((int)param_1 + 0xf8);
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xfc);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0x100);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0x104);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0x108);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(undefined4 *)((int)param_1 + 0x10c) = 0;
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_4c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  if (0xffff < local_4c) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
  if ((local_50 & 1) != 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
  if ((local_50 & 0xffff) != 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  for (local_4c = 0; local_4c < 2; local_4c = local_4c + 1) {
    iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_74);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + local_4c * 0xc + 0x94) = local_74;
    iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_74);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + local_4c * 0xc + 0x98) = local_74;
    iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_74);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + local_4c * 0xc + 0x9c) = local_74;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x18;
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_64);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_6c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_60);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_2c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_5c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x14;
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xb0) = pvVar6;
  if (*(int *)((int)param_1 + 0xb0) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xb8) = pvVar6;
  if (*(int *)((int)param_1 + 0xb8) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xbc) = pvVar6;
  if (*(int *)((int)param_1 + 0xbc) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  _memset(*(void **)((int)param_1 + 0xbc),0,*(int *)((int)param_1 + 0x104) * 2);
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xb4) = pvVar6;
  if (*(int *)((int)param_1 + 0xb4) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xac) = pvVar6;
  if (*(int *)((int)param_1 + 0xac) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xc0) = pvVar6;
  if (*(int *)((int)param_1 + 0xc0) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
  local_18 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
  if (local_18 == (int *)0x0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_24 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
  if (local_24 == (LPVOID)0x0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  for (local_54 = 0; local_54 < *(uint *)((int)param_1 + 0x104); local_54 = local_54 + 1) {
    pvVar6 = FUN_5a001150((local_50 & 0xffff) << 3);
    local_18[local_54] = (int)pvVar6;
    if (local_18[local_54] == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(LPVOID)(local_54 * 4 + (int)local_24));
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
    for (local_4c = 0; local_4c < (local_50 & 0xffff); local_4c = local_4c + 1) {
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_18[local_54] + local_4c * 8);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),local_18[local_54] + local_4c * 8 + 4);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + (local_50 & 0xffff) * 8;
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_54 = 0;
  if (*(int *)((int)param_1 + 0x104) == 0) {
    FUN_5a001180(local_18);
    FUN_5a001180(local_24);
    if (*(int *)((int)param_1 + 0x148) != 0) {
      EnterCriticalSection(DAT_5a019618);
      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
      FUN_5a004f50((int)param_1);
      *(undefined4 *)((int)param_1 + 0x14c) = 1;
      LeaveCriticalSection(DAT_5a019618);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    **(undefined2 **)((int)param_1 + 0xb8) = 0;
    for (local_4c = 1; local_4c < *(uint *)((int)param_1 + 0x104); local_4c = local_4c + 1) {
      *(short *)(*(int *)((int)param_1 + 0xb8) + local_4c * 2) =
           *(short *)(*(int *)((int)param_1 + 0xb0) + -2 + local_4c * 2) +
           *(short *)(*(int *)((int)param_1 + 0xb8) + -2 + local_4c * 2);
    }
    iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
    local_58 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
    if (local_58 == (int *)0x0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    local_20 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
    if (local_20 == (LPVOID)0x0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    for (local_54 = 0; local_54 < *(uint *)((int)param_1 + 0x104); local_54 = local_54 + 1) {
      pvVar6 = FUN_5a001150((local_50 & 0xffff) << 3);
      local_58[local_54] = (int)pvVar6;
      if (local_58[local_54] == 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(LPVOID)(local_54 * 4 + (int)local_20));
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
      for (local_4c = 0; local_4c < (local_50 & 0xffff); local_4c = local_4c + 1) {
        iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_58[local_54] + local_4c * 8);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),local_58[local_54] + local_4c * 8 + 4);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
      }
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + (local_50 & 0xffff) * 8;
    }
    if (*(int *)((int)param_1 + 0x148) != 0) {
      EnterCriticalSection(DAT_5a019618);
      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
      FUN_5a004f50((int)param_1);
      *(undefined4 *)((int)param_1 + 0x14c) = 1;
      LeaveCriticalSection(DAT_5a019618);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    local_54 = 0;
    if (*(int *)((int)param_1 + 0x104) != 0) {
      local_4c = 0;
      while( true ) {
        if ((local_50 & 0xffff) <= local_4c) {
          local_8 = local_8 + (uint)**(ushort **)((int)param_1 + 0xac);
          FUN_5a001180((LPVOID)*local_58);
          iVar5 = FUN_5a0064a8();
          return iVar5;
        }
        if (*(uint *)(*local_58 + local_4c * 8) == local_c) break;
        if (local_c < *(uint *)(*local_58 + local_4c * 8)) {
          if (DAT_5a01820c != 0) {
            FUN_5a010607();
          }
          lVar10 = __ftol();
          *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) = (short)lVar10;
          if (*(uint *)((int)local_20 + local_54 * 4) <=
              (uint)*(ushort *)(*(int *)((int)param_1 + 0xac) + local_54 * 2)) {
            *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) =
                 (short)*(undefined4 *)((int)local_20 + local_54 * 4);
          }
          iVar5 = FUN_5a00669a();
          return iVar5;
        }
        local_4c = local_4c + 1;
      }
      lVar10 = __ftol();
      *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) = (short)lVar10;
      if (*(uint *)((int)local_20 + local_54 * 4) <=
          (uint)*(ushort *)(*(int *)((int)param_1 + 0xac) + local_54 * 2)) {
        *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) =
             (short)*(undefined4 *)((int)local_20 + local_54 * 4);
      }
      iVar5 = FUN_5a00669a();
      return iVar5;
    }
    FUN_5a001180(local_58);
    FUN_5a001180(local_20);
    **(undefined2 **)((int)param_1 + 0xc0) = 0;
    **(undefined2 **)((int)param_1 + 0xb4) = **(undefined2 **)((int)param_1 + 0xc0);
    for (local_4c = 1; local_4c < *(uint *)((int)param_1 + 0x104); local_4c = local_4c + 1) {
      *(short *)(*(int *)((int)param_1 + 0xb4) + local_4c * 2) =
           *(short *)(*(int *)((int)param_1 + 0xb4) + -2 + local_4c * 2) +
           *(short *)(*(int *)((int)param_1 + 0xac) + -2 + local_4c * 2);
      *(undefined2 *)(*(int *)((int)param_1 + 0xc0) + local_4c * 2) =
           *(undefined2 *)(*(int *)((int)param_1 + 0xb4) + local_4c * 2);
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_3c);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_14);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 8;
    pvVar6 = FUN_5a001150(local_8 << 5);
    *(LPVOID *)((int)param_1 + 0x18) = pvVar6;
    if (*(int *)((int)param_1 + 0x18) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    pvVar6 = FUN_5a001150(local_68 * 6);
    *(LPVOID *)((int)param_1 + 0x14) = pvVar6;
    if (*(int *)((int)param_1 + 0x14) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0x14);
    pvVar6 = FUN_5a001150(local_8 * 2);
    *(LPVOID *)((int)param_1 + 0xd4) = pvVar6;
    if (*(int *)((int)param_1 + 0xd4) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    pvVar6 = FUN_5a001150(local_68 * 6);
    *(LPVOID *)((int)param_1 + 0xd8) = pvVar6;
    if (*(int *)((int)param_1 + 0xd8) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    if (*(int *)((int)param_1 + 0x148) != 0) {
      EnterCriticalSection(DAT_5a019618);
      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
      FUN_5a004f50((int)param_1);
      *(undefined4 *)((int)param_1 + 0x14c) = 1;
      LeaveCriticalSection(DAT_5a019618);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    if (local_14 != 0) {
      FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_14);
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xe0);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    local_48 = *(int *)((int)param_1 + 0xe0);
    pvVar6 = FUN_5a001150(0xc);
    if (pvVar6 == (LPVOID)0x0) {
      *(undefined4 *)((int)param_1 + 0xdc) = 0;
    }
    else {
      puVar7 = FUN_5a0011a0(pvVar6,local_c - local_48);
      *(undefined4 **)((int)param_1 + 0xdc) = puVar7;
    }
    if ((*(int *)((int)param_1 + 0xdc) == 0) ||
       (local_10 = FUN_5a0084b0(*(int *)((int)param_1 + 0xdc)), local_10 < 0)) {
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xe4);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0xe4);
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xe8);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + 0xf4) = *(undefined4 *)((int)param_1 + 0xe8);
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_4c);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x10;
    if (*(uint *)((int)param_1 + 0x104) != local_4c) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_38);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_34);
    if (-1 < iVar5) {
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_30);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_28);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x10;
      EnterCriticalSection(DAT_5a019618);
      *(undefined4 *)((int)param_1 + 0x144) = 1;
      *(undefined4 *)((int)param_1 + 0x150) = *(undefined4 *)((int)param_1 + 0xe8);
      *(undefined4 *)((int)param_1 + 0x154) = *(undefined4 *)((int)param_1 + 0xe0);
      LeaveCriticalSection(DAT_5a019618);
      if (*(int *)((int)param_1 + 0x148) != 0) {
        EnterCriticalSection(DAT_5a019618);
        *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
        FUN_5a004f50((int)param_1);
        *(undefined4 *)((int)param_1 + 0x14c) = 1;
        LeaveCriticalSection(DAT_5a019618);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
      *(LPVOID *)((int)param_1 + 0x28) = pvVar6;
      if (*(int *)((int)param_1 + 0x28) == 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
      *(LPVOID *)((int)param_1 + 0x34) = pvVar6;
      if (*(int *)((int)param_1 + 0x34) == 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      local_50 = (uint)local_50._2_2_ << 0x10;
      if (local_38 != 0) {
        FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_38);
      }
      pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 0x50);
      *(LPVOID *)((int)param_1 + 0x1c) = pvVar6;
      _memset(*(void **)((int)param_1 + 0x1c),0,*(int *)((int)param_1 + 0x104) * 0x50);
      local_4c = 0;
      while( true ) {
        if (*(uint *)((int)param_1 + 0x104) <= local_4c) {
          FUN_5a008450(local_44);
          if (*(int *)((int)param_1 + 0x148) != 0) {
            EnterCriticalSection(DAT_5a019618);
            *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
            FUN_5a004f50((int)param_1);
            *(undefined4 *)((int)param_1 + 0x14c) = 1;
            LeaveCriticalSection(DAT_5a019618);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          if (local_28 != 0) {
            FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_28);
          }
          if (1 < *(uint *)((int)param_1 + 0x104)) {
            pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x100) << 2);
            *(LPVOID *)((int)param_1 + 0x160) = pvVar6;
            if (*(int *)((int)param_1 + 0x160) == 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
          }
          pvVar6 = FUN_5a001150(*(SIZE_T *)((int)param_1 + 0x100));
          *(LPVOID *)((int)param_1 + 0x164) = pvVar6;
          if (*(int *)((int)param_1 + 0x164) == 0) {
            FUN_5a004f50((int)param_1);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          _memset(*(void **)((int)param_1 + 0x164),0,*(size_t *)((int)param_1 + 0x100));
          local_1c = FUN_5a001150(*(int *)((int)param_1 + 0xe4) << 2);
          if (local_1c == (LPVOID)0x0) {
            FUN_5a004f50((int)param_1);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          _memset(local_1c,-1,*(int *)((int)param_1 + 0xe4) << 2);
          for (local_4c = 0; local_4c < *(uint *)((int)param_1 + 0xe8); local_4c = local_4c + 1) {
            iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_47c);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
            local_478 = (uint)*(ushort *)(*(int *)((int)param_1 + 0xb8) + (local_47c & 0xffff) * 2);
            psVar1 = (short *)(*(int *)((int)param_1 + 0xb8) + (local_47c & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(*(int *)((int)param_1 + 0xbc) + (local_47c & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            if (*(int *)((int)param_1 + 0x160) != 0) {
              *(uint *)(*(int *)((int)param_1 + 0x160) + local_4c * 4) = local_478;
            }
            for (local_484 = 0; local_484 < 3; local_484 = local_484 + 1) {
              iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_480);
              if (iVar5 < 0) {
                FUN_5a004f50((int)param_1);
                iVar5 = FUN_5a008340();
                return iVar5;
              }
              if (*(int *)((int)local_1c + local_480 * 4) < 0) {
                *(uint *)((int)local_1c + local_480 * 4) =
                     (uint)*(ushort *)(*(int *)((int)param_1 + 0xb4) + (local_47c & 0xffff) * 2);
                psVar1 = (short *)(*(int *)((int)param_1 + 0xb4) + (local_47c & 0xffff) * 2);
                *psVar1 = *psVar1 + 1;
              }
              *(short *)(local_484 * 2 + *(int *)((int)param_1 + 0x10) + local_478 * 6) =
                   *(short *)((int)local_1c + local_480 * 4) -
                   *(short *)(*(int *)((int)param_1 + 0xc0) + (local_47c & 0xffff) * 2);
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0xc;
            if (*(int *)((int)param_1 + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
              FUN_5a004f50((int)param_1);
              *(undefined4 *)((int)param_1 + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
          }
          *(uint *)((int)param_1 + 0x174) = local_4c;
          if (local_30 != 0) {
            FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_30);
          }
          local_70 = FUN_5a001150(*(int *)((int)param_1 + 0xe0) << 2);
          if (local_70 == (LPVOID)0x0) {
            FUN_5a004f50((int)param_1);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          _memset(local_70,-1,*(int *)((int)param_1 + 0xe0) << 2);
          local_40 = *(int *)((int)param_1 + 0x18);
          local_4c = 0;
          while( true ) {
            if (*(uint *)((int)param_1 + 0xe4) <= local_4c) {
              FUN_5a001180(local_1c);
              if (local_34 != 0) {
                FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_34);
              }
              for (local_4c = 0; local_4c < *(uint *)((int)param_1 + 0xe0); local_4c = local_4c + 1)
              {
                iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_490);
                if (iVar5 < 0) {
                  FUN_5a004f50((int)param_1);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_494);
                if (iVar5 < 0) {
                  FUN_5a004f50((int)param_1);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_498);
                if (iVar5 < 0) {
                  FUN_5a004f50((int)param_1);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0xc;
                uVar3 = *(uint *)((int)local_70 + local_4c * 4);
                uVar4 = (undefined2)uVar3;
                local_50 = CONCAT22(local_50._2_2_,uVar4);
                _local_48c = CONCAT22(uStack_48a,uVar4);
                do {
                  *(undefined4 *)((local_50 & 0xffff) * 0x20 + local_40) = local_490;
                  *(undefined4 *)((local_50 & 0xffff) * 0x20 + 4 + local_40) = local_494;
                  *(undefined4 *)((local_50 & 0xffff) * 0x20 + 8 + local_40) = local_498;
                  uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xd4) + (local_50 & 0xffff) * 2);
                  local_50 = CONCAT22(local_50._2_2_,uVar2);
                } while ((uVar3 & 0xffff) != (uint)uVar2);
              }
              FUN_5a001180(local_70);
              if (*(int *)((int)param_1 + 0x148) != 0) {
                EnterCriticalSection(DAT_5a019618);
                *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
                FUN_5a004f50((int)param_1);
                *(undefined4 *)((int)param_1 + 0x14c) = 1;
                LeaveCriticalSection(DAT_5a019618);
                iVar5 = FUN_5a008340();
                return iVar5;
              }
              local_10 = FUN_5a008770(param_1);
              if (-1 < local_10) {
                *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0xe4);
                *(undefined4 *)((int)param_1 + 0xf4) = *(undefined4 *)((int)param_1 + 0xe8);
                EnterCriticalSection(DAT_5a019618);
                if (*(int *)((int)param_1 + 0x188) == 0) {
                  lVar10 = __ftol();
                  *(int *)((int)param_1 + 0x180) = (int)lVar10;
                }
                *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 0x14;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a004cb0((int)param_1);
                if (1 < *(uint *)((int)param_1 + 0x104)) {
                  pvVar6 = FUN_5a001150(local_c - *(int *)((int)param_1 + 0xe0));
                  *(LPVOID *)((int)param_1 + 0x168) = pvVar6;
                  if (*(int *)((int)param_1 + 0x168) == 0) {
                    FUN_5a004f50((int)param_1);
                    iVar5 = FUN_5a008340();
                    return iVar5;
                  }
                  _memset(*(void **)((int)param_1 + 0x168),0,local_c - *(int *)((int)param_1 + 0xe0)
                         );
                }
                pvVar6 = FUN_5a001150((local_c - *(int *)((int)param_1 + 0xe0)) * 2);
                *(LPVOID *)((int)param_1 + 0x16c) = pvVar6;
                if (*(int *)((int)param_1 + 0x16c) != 0) {
                  pvVar6 = FUN_5a001150((local_c - *(int *)((int)param_1 + 0xe0)) * 2);
                  *(LPVOID *)((int)param_1 + 0x170) = pvVar6;
                  if (*(int *)((int)param_1 + 0x170) == 0) {
                    FUN_5a004f50((int)param_1);
                    iVar5 = FUN_5a008340();
                    return iVar5;
                  }
                  local_4c = 0;
                  while( true ) {
                    if (local_c - *(int *)((int)param_1 + 0xe0) <= local_4c) {
                      EnterCriticalSection(DAT_5a019618);
                      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 8;
                      LeaveCriticalSection(DAT_5a019618);
                      FUN_5a004ea0((int)param_1);
                      iVar5 = FUN_5a008340();
                      return iVar5;
                    }
                    if (*(int *)((int)param_1 + 0x148) != 0) break;
                    piVar11 = *(int **)((int)param_1 + 0x15c);
                    this = (void *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),local_4c);
                    iVar5 = FUN_5a001530(this,piVar11);
                    if (iVar5 == 0) {
                      FUN_5a004f50((int)param_1);
                      iVar5 = FUN_5a008340();
                      return iVar5;
                    }
                    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + iVar5;
                    EnterCriticalSection(DAT_5a019618);
                    *(int *)((int)param_1 + 0x17c) = *(int *)((int)param_1 + 0x17c) + 1;
                    *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x154) + 1;
                    iVar5 = FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),local_4c);
                    if (*(ushort *)(iVar5 + 4) < 2) {
                      *(int *)((int)param_1 + 0x150) = *(int *)((int)param_1 + 0x150) + 1;
                    }
                    else {
                      *(int *)((int)param_1 + 0x150) = *(int *)((int)param_1 + 0x150) + 2;
                    }
                    if ((*(int *)((int)param_1 + 0x188) == 0) &&
                       (*(uint *)((int)param_1 + 0x180) <=
                        (uint)(*(int *)((int)param_1 + 0xe0) + *(int *)((int)param_1 + 0xec)))) {
                      *(undefined4 *)((int)param_1 + 0x188) = 1;
                    }
                    if ((((*(int *)((int)param_1 + 0x110) != 0) &&
                         (*(uint *)((int)param_1 + 0xf4) < *(uint *)((int)param_1 + 0x110))) ||
                        ((*(int *)((int)param_1 + 0x10c) != 0 &&
                         ((uint)(*(int *)((int)param_1 + 0xe0) + *(int *)((int)param_1 + 0xec)) <
                          *(uint *)((int)param_1 + 0x10c))))) ||
                       ((*(int *)((int)param_1 + 0x110) == 0 &&
                        (*(int *)((int)param_1 + 0x10c) == 0)))) {
                      puVar9 = (uint *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),local_4c);
                      local_10 = FUN_5a0092f0(param_1,puVar9);
                      if (local_10 < 0) {
                        LeaveCriticalSection(DAT_5a019618);
                        FUN_5a004f50((int)param_1);
                        iVar5 = FUN_5a008340();
                        return iVar5;
                      }
                      *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + 1;
                      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) | 4;
                    }
                    LeaveCriticalSection(DAT_5a019618);
                    local_4c = local_4c + 1;
                  }
                  EnterCriticalSection(DAT_5a019618);
                  *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
                  FUN_5a004f50((int)param_1);
                  *(undefined4 *)((int)param_1 + 0x14c) = 1;
                  LeaveCriticalSection(DAT_5a019618);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                FUN_5a004f50((int)param_1);
                iVar5 = FUN_5a008340();
                return iVar5;
              }
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_488);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
            if (*(int *)((int)local_70 + local_488 * 4) < 0) {
              *(undefined4 *)((int)local_70 + local_488 * 4) =
                   *(undefined4 *)((int)local_1c + local_4c * 4);
              *(short *)(*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_1c + local_4c * 4) * 2)
                   = (short)*(undefined4 *)((int)local_1c + local_4c * 4);
            }
            else {
              *(undefined2 *)
               (*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_1c + local_4c * 4) * 2) =
                   *(undefined2 *)
                    (*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_70 + local_488 * 4) * 2);
              *(short *)(*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_70 + local_488 * 4) * 2
                        ) = (short)*(undefined4 *)((int)local_1c + local_4c * 4);
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0xc);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x10);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x14);
            if (iVar5 < 0) break;
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x18);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x1c);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x14;
            if (*(int *)((int)param_1 + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
              FUN_5a004f50((int)param_1);
              *(undefined4 *)((int)param_1 + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            local_4c = local_4c + 1;
          }
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + local_4c * 0x50) = 0x50;
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 4);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 8);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0xc);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x10);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x44);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x24);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x28);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x2c);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x30);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x34);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x38);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x3c);
        if (iVar5 < 0) break;
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x40);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x34;
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x14 + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 4 + local_4c * 0x50);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x18 + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 8 + local_4c * 0x50);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x1c + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0xc + local_4c * 0x50);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x20 + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x10 + local_4c * 0x50);
        iVar5 = FUN_5a008df0(*(int **)((int)param_1 + 0x15c),(int)local_474,0x400);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = lstrlenA(local_474);
        *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + iVar5 + 1;
        if (local_474[0] == '\0') {
          *(undefined4 *)(*(int *)((int)param_1 + 0x28) + local_4c * 4) = 0xffffffff;
        }
        else {
          uVar8 = FUN_5a008350(local_44,local_474);
          *(undefined4 *)(*(int *)((int)param_1 + 0x28) + local_4c * 4) = uVar8;
          if (*(int *)(*(int *)((int)param_1 + 0x28) + local_4c * 4) == -1) {
            EnterCriticalSection(DAT_5a019618);
            local_10 = (**(code **)((int)param_1 + 0x30))
                                 (*(undefined4 *)((int)param_1 + 0x24),local_474,
                                  *(int *)((int)param_1 + 0x28) + local_4c * 4);
            LeaveCriticalSection(DAT_5a019618);
            if (local_10 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            FUN_5a0083c0((int *)&local_44,local_474,
                         *(undefined4 *)(*(int *)((int)param_1 + 0x28) + local_4c * 4));
          }
        }
        local_4c = local_4c + 1;
      }
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_4c = 0;
  while( true ) {
    if ((local_50 & 0xffff) <= local_4c) {
      local_68 = local_68 + (uint)**(ushort **)((int)param_1 + 0xb0);
      FUN_5a001180((LPVOID)*local_18);
      iVar5 = FUN_5a005eb8();
      return iVar5;
    }
    if (*(uint *)(*local_18 + local_4c * 8) == local_c) break;
    if (local_c < *(uint *)(*local_18 + local_4c * 8)) {
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar10 = __ftol();
      *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) = (short)lVar10;
      if (*(uint *)((int)local_24 + local_54 * 4) <=
          (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2)) {
        *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) =
             (short)*(undefined4 *)((int)local_24 + local_54 * 4);
      }
      iVar5 = FUN_5a0060aa();
      return iVar5;
    }
    local_4c = local_4c + 1;
  }
  lVar10 = __ftol();
  *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) = (short)lVar10;
  if (*(uint *)((int)local_24 + local_54 * 4) <=
      (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2)) {
    *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) =
         (short)*(undefined4 *)((int)local_24 + local_54 * 4);
  }
  iVar5 = FUN_5a0060aa();
  return iVar5;
}



/* ==== FUN_5a005eb8 @ 5a005eb8 ==== 
 * signature: undefined __stdcall FUN_5a005eb8(void)
 * body: 5a005eb8-5a005edb
 */

void FUN_5a005eb8(void)

{
  short *psVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *this;
  uint *puVar6;
  int unaff_EBP;
  longlong lVar7;
  int *piVar8;
  
  *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x50) + 1;
  if (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while( true ) {
      if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
        *(int *)(unaff_EBP + -100) =
             *(int *)(unaff_EBP + -100) +
             (uint)*(ushort *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2
                    );
        *(undefined4 *)(unaff_EBP + -0x49c) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
        *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
        FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
        FUN_5a005eb8();
        return;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                  *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
      if (*(uint *)(unaff_EBP + -8) <
          *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8)) {
        *(int *)(unaff_EBP + -0x4e8) =
             *(int *)(unaff_EBP + -8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
        *(int *)(unaff_EBP + -0x4f0) =
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                     *(int *)(unaff_EBP + -0x48) * 8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4ec) = 0;
        if (DAT_5a01820c != 0) {
          FUN_5a010607();
        }
        lVar7 = __ftol();
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)lVar7;
        if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
            (uint)*(ushort *)
                   (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
           ) {
          *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2
                    ) = (short)*(undefined4 *)
                                (*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
        }
        FUN_5a0060aa();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    lVar7 = __ftol();
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)lVar7;
    if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
        (uint)*(ushort *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)) {
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
    }
    FUN_5a0060aa();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x4a0) = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0x4c4) = *(undefined4 *)(unaff_EBP + -0x4a0);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c4));
  *(undefined4 *)(unaff_EBP + -0x4a4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -0x4c8) = *(undefined4 *)(unaff_EBP + -0x4a4);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c8));
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) = 0;
  *(undefined4 *)(unaff_EBP + -0x48) = 1;
  while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) + *(int *)(unaff_EBP + -0x48) * 2) =
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2) +
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2);
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
  }
  iVar2 = FUN_5a008db0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x4c);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
  *piVar8 = *piVar8 + 2;
  pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
  *(LPVOID *)(unaff_EBP + -0x54) = pvVar3;
  if (*(int *)(unaff_EBP + -0x54) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
  *(LPVOID *)(unaff_EBP + -0x1c) = pvVar3;
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  while (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    pvVar3 = FUN_5a001150((*(uint *)(unaff_EBP + -0x4c) & 0xffff) << 3);
    *(LPVOID *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) = pvVar3;
    if (*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) == 0) {
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
    iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(int *)(unaff_EBP + -0x50) * 4 + *(int *)(unaff_EBP + -0x1c));
    if (iVar2 < 0) {
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
    *piVar8 = *piVar8 + 4;
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while (*(uint *)(unaff_EBP + -0x48) < (*(uint *)(unaff_EBP + -0x4c) & 0xffff)) {
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                           *(int *)(unaff_EBP + -0x48) * 8);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                           *(int *)(unaff_EBP + -0x48) * 8 + 4);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
    *piVar8 = *piVar8 + (*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 8;
    *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x50) + 1;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  if (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while( true ) {
      if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
        *(int *)(unaff_EBP + -4) =
             *(int *)(unaff_EBP + -4) +
             (uint)*(ushort *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2
                    );
        *(undefined4 *)(unaff_EBP + -0x4a8) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
        *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
        FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
        FUN_5a0064a8();
        return;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                  *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
      if (*(uint *)(unaff_EBP + -8) <
          *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8)) {
        *(int *)(unaff_EBP + -0x4f8) =
             *(int *)(unaff_EBP + -8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
        *(int *)(unaff_EBP + -0x500) =
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                     *(int *)(unaff_EBP + -0x48) * 8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
        if (DAT_5a01820c != 0) {
          FUN_5a010607();
        }
        lVar7 = __ftol();
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)lVar7;
        if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
            (uint)*(ushort *)
                   (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
           ) {
          *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2
                    ) = (short)*(undefined4 *)
                                (*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
        }
        FUN_5a00669a();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    lVar7 = __ftol();
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)lVar7;
    if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
        (uint)*(ushort *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
    }
    FUN_5a00669a();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x4ac) = *(undefined4 *)(unaff_EBP + -0x54);
  *(undefined4 *)(unaff_EBP + -0x4d0) = *(undefined4 *)(unaff_EBP + -0x4ac);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d0));
  *(undefined4 *)(unaff_EBP + -0x4b0) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(unaff_EBP + -0x4d4) = *(undefined4 *)(unaff_EBP + -0x4b0);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d4));
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) = 0;
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) =
       **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xc0);
  *(undefined4 *)(unaff_EBP + -0x48) = 1;
  while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + *(int *)(unaff_EBP + -0x48) * 2) =
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2) +
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2);
    *(undefined2 *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) + *(int *)(unaff_EBP + -0x48) * 2)
         = *(undefined2 *)
            (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + *(int *)(unaff_EBP + -0x48) * 2);
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x38);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x10);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
  *piVar8 = *piVar8 + 8;
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -4) << 5);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x18) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x18) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -100) * 6);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x14) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x14) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x10) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14);
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -4) * 2);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -100) * 6);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0xd8) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd8) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),*(SIZE_T *)(unaff_EBP + -0x10));
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                       *(int *)(unaff_EBP + -0x4e0) + 0xe0);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0);
  pvVar3 = FUN_5a001150(0xc);
  *(LPVOID *)(unaff_EBP + -0x4b4) = pvVar3;
  if (*(int *)(unaff_EBP + -0x4b4) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) = 0;
  }
  else {
    puVar4 = FUN_5a0011a0(*(void **)(unaff_EBP + -0x4b4),
                          *(int *)(unaff_EBP + -8) - *(int *)(unaff_EBP + -0x44));
    *(undefined4 **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) = puVar4;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) != 0) {
    uVar5 = FUN_5a0084b0(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc));
    *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
    if (-1 < *(int *)(unaff_EBP + -0xc)) {
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(unaff_EBP + -0x4e0) + 0xe4);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf0) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4);
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(unaff_EBP + -0x4e0) + 0xe8);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x48);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
      *piVar8 = *piVar8 + 0x10;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) != *(int *)(unaff_EBP + -0x48)) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x34);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x30);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x2c);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x24);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
      *piVar8 = *piVar8 + 0x10;
      EnterCriticalSection(DAT_5a019618);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x144) = 1;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x150) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x154) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0);
      LeaveCriticalSection(DAT_5a019618);
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
        EnterCriticalSection(DAT_5a019618);
        puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
        *puVar6 = *puVar6 | 2;
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
        LeaveCriticalSection(DAT_5a019618);
        FUN_5a008340();
        return;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) = pvVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) == 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x34) = pvVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x34) == 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined2 *)(unaff_EBP + -0x4c) = 0;
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),*(SIZE_T *)(unaff_EBP + -0x34))
        ;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) * 0x50);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) = pvVar3;
      _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x1c),0,
              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) * 0x50);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      while( true ) {
        if (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) <= *(uint *)(unaff_EBP + -0x48)) {
          FUN_5a008450(*(LPVOID *)(unaff_EBP + -0x40));
          if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
            EnterCriticalSection(DAT_5a019618);
            puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
            *puVar6 = *puVar6 | 2;
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
            LeaveCriticalSection(DAT_5a019618);
            FUN_5a008340();
            return;
          }
          if (*(int *)(unaff_EBP + -0x24) != 0) {
            FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(SIZE_T *)(unaff_EBP + -0x24));
          }
          if (1 < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
            pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x100) << 2);
            *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) = pvVar3;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) == 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
          }
          pvVar3 = FUN_5a001150(*(SIZE_T *)(*(int *)(unaff_EBP + -0x4e0) + 0x100));
          *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x164) = pvVar3;
          if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x164) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x164),0,
                  *(size_t *)(*(int *)(unaff_EBP + -0x4e0) + 0x100));
          pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) << 2);
          *(LPVOID *)(unaff_EBP + -0x18) = pvVar3;
          if (*(int *)(unaff_EBP + -0x18) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(unaff_EBP + -0x18),-1,
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) << 2);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8)) {
            iVar2 = FUN_5a008db0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x478)
            ;
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 2;
            *(uint *)(unaff_EBP + -0x474) =
                 (uint)*(ushort *)
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) +
                        (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) +
                              (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xbc) +
                              (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) != 0) {
              *(undefined4 *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) + *(int *)(unaff_EBP + -0x48) * 4) =
                   *(undefined4 *)(unaff_EBP + -0x474);
            }
            *(undefined4 *)(unaff_EBP + -0x480) = 0;
            while (*(int *)(unaff_EBP + -0x480) < 3) {
              iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                   unaff_EBP + -0x47c);
              if (iVar2 < 0) {
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                FUN_5a008340();
                return;
              }
              if (*(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) < 0) {
                *(uint *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) =
                     (uint)*(ushort *)
                            (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) +
                            (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
                psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) +
                                  (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
                *psVar1 = *psVar1 + 1;
              }
              *(short *)(*(int *)(unaff_EBP + -0x480) * 2 +
                         *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10) +
                        *(int *)(unaff_EBP + -0x474) * 6) =
                   *(short *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) -
                   *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) +
                             (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
              *(int *)(unaff_EBP + -0x480) = *(int *)(unaff_EBP + -0x480) + 1;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 0xc;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
              *puVar6 = *puVar6 | 2;
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              FUN_5a008340();
              return;
            }
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
          }
          *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x174) = *(undefined4 *)(unaff_EBP + -0x48)
          ;
          if (*(int *)(unaff_EBP + -0x2c) != 0) {
            FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(SIZE_T *)(unaff_EBP + -0x2c));
          }
          pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) << 2);
          *(LPVOID *)(unaff_EBP + -0x6c) = pvVar3;
          if (*(int *)(unaff_EBP + -0x6c) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(unaff_EBP + -0x6c),-1,
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) << 2);
          *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x18);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          while( true ) {
            if (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) <= *(uint *)(unaff_EBP + -0x48)) {
              *(undefined4 *)(unaff_EBP + -0x4b8) = *(undefined4 *)(unaff_EBP + -0x18);
              *(undefined4 *)(unaff_EBP + -0x4d8) = *(undefined4 *)(unaff_EBP + -0x4b8);
              FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d8));
              if (*(int *)(unaff_EBP + -0x30) != 0) {
                FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(SIZE_T *)(unaff_EBP + -0x30));
              }
              *(undefined4 *)(unaff_EBP + -0x48) = 0;
              while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0))
              {
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x48c);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x490);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x494);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
                *piVar8 = *piVar8 + 0xc;
                *(short *)(unaff_EBP + -0x4c) =
                     (short)*(undefined4 *)
                             (*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x48) * 4);
                *(undefined2 *)(unaff_EBP + -0x488) = *(undefined2 *)(unaff_EBP + -0x4c);
                do {
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + *(int *)(unaff_EBP + -0x3c)) =
                       *(undefined4 *)(unaff_EBP + -0x48c);
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + 4 + *(int *)(unaff_EBP + -0x3c)
                   ) = *(undefined4 *)(unaff_EBP + -0x490);
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + 8 + *(int *)(unaff_EBP + -0x3c)
                   ) = *(undefined4 *)(unaff_EBP + -0x494);
                  *(undefined2 *)(unaff_EBP + -0x4c) =
                       *(undefined2 *)
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        (*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 2);
                } while ((*(uint *)(unaff_EBP + -0x488) & 0xffff) !=
                         (*(uint *)(unaff_EBP + -0x4c) & 0xffff));
                *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
              }
              *(undefined4 *)(unaff_EBP + -0x4bc) = *(undefined4 *)(unaff_EBP + -0x6c);
              *(undefined4 *)(unaff_EBP + -0x4dc) = *(undefined4 *)(unaff_EBP + -0x4bc);
              FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4dc));
              if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
                EnterCriticalSection(DAT_5a019618);
                puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                *puVar6 = *puVar6 | 2;
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a008340();
                return;
              }
              uVar5 = FUN_5a008770(*(void **)(unaff_EBP + -0x4e0));
              *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
              if (-1 < *(int *)(unaff_EBP + -0xc)) {
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf0) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4);
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
                EnterCriticalSection(DAT_5a019618);
                if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) == 0) {
                  *(undefined4 *)(unaff_EBP + -0x508) = *(undefined4 *)(unaff_EBP + -0x44);
                  *(undefined4 *)(unaff_EBP + -0x504) = 0;
                  *(undefined4 *)(unaff_EBP + -0x510) = *(undefined4 *)(unaff_EBP + -8);
                  *(undefined4 *)(unaff_EBP + -0x50c) = 0;
                  lVar7 = __ftol();
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x180) = (int)lVar7;
                }
                puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                *puVar6 = *puVar6 | 0x14;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a004cb0(*(int *)(unaff_EBP + -0x4e0));
                if (1 < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
                  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -8) -
                                        *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0));
                  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x168) = pvVar3;
                  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x168) == 0) {
                    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                    FUN_5a008340();
                    return;
                  }
                  _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x168),0,
                          *(int *)(unaff_EBP + -8) - *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0));
                }
                pvVar3 = FUN_5a001150((*(int *)(unaff_EBP + -8) -
                                      *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) * 2);
                *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x16c) = pvVar3;
                if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x16c) != 0) {
                  pvVar3 = FUN_5a001150((*(int *)(unaff_EBP + -8) -
                                        *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) * 2);
                  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x170) = pvVar3;
                  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x170) == 0) {
                    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                    FUN_5a008340();
                    return;
                  }
                  *(undefined4 *)(unaff_EBP + -0x48) = 0;
                  while( true ) {
                    if ((uint)(*(int *)(unaff_EBP + -8) -
                              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) <=
                        *(uint *)(unaff_EBP + -0x48)) {
                      EnterCriticalSection(DAT_5a019618);
                      puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                      *puVar6 = *puVar6 | 8;
                      LeaveCriticalSection(DAT_5a019618);
                      FUN_5a004ea0(*(int *)(unaff_EBP + -0x4e0));
                      FUN_5a008340();
                      return;
                    }
                    if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) break;
                    piVar8 = *(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c);
                    this = (void *)FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                                *(int *)(unaff_EBP + -0x48));
                    iVar2 = FUN_5a001530(this,piVar8);
                    *(int *)(unaff_EBP + -0x498) = iVar2;
                    if (*(int *)(unaff_EBP + -0x498) == 0) {
                      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                      FUN_5a008340();
                      return;
                    }
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
                    *piVar8 = *piVar8 + *(int *)(unaff_EBP + -0x498);
                    EnterCriticalSection(DAT_5a019618);
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x17c);
                    *piVar8 = *piVar8 + 1;
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x154);
                    *piVar8 = *piVar8 + 1;
                    iVar2 = FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                         *(int *)(unaff_EBP + -0x48));
                    if (*(ushort *)(iVar2 + 4) < 2) {
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x150);
                      *piVar8 = *piVar8 + 1;
                    }
                    else {
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x150);
                      *piVar8 = *piVar8 + 2;
                    }
                    if ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) == 0) &&
                       (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x180) <=
                        (uint)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) +
                              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec)))) {
                      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) = 1;
                    }
                    if ((((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x110) != 0) &&
                         (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) <
                          *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x110))) ||
                        ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c) != 0 &&
                         ((uint)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) +
                                *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec)) <
                          *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c))))) ||
                       ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x110) == 0 &&
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c) == 0)))) {
                      puVar6 = (uint *)FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                                    *(int *)(unaff_EBP + -0x48));
                      iVar2 = FUN_5a0092f0(*(void **)(unaff_EBP + -0x4e0),puVar6);
                      *(int *)(unaff_EBP + -0xc) = iVar2;
                      if (*(int *)(unaff_EBP + -0xc) < 0) {
                        LeaveCriticalSection(DAT_5a019618);
                        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                        FUN_5a008340();
                        return;
                      }
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec);
                      *piVar8 = *piVar8 + 1;
                      puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 8);
                      *puVar6 = *puVar6 | 4;
                    }
                    LeaveCriticalSection(DAT_5a019618);
                    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
                  }
                  EnterCriticalSection(DAT_5a019618);
                  puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                  *puVar6 = *puVar6 | 2;
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
                  LeaveCriticalSection(DAT_5a019618);
                  FUN_5a008340();
                  return;
                }
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                FUN_5a008340();
                return;
              }
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x484)
            ;
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 4;
            if (*(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) < 0) {
              *(undefined4 *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) =
                   *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
              *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        *(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4) * 2)
                   = (short)*(undefined4 *)
                             (*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
            }
            else {
              *(undefined2 *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
               *(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4) * 2) =
                   *(undefined2 *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                    *(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) * 2);
              *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        *(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) * 2
                        ) = (short)*(undefined4 *)
                                    (*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0xc);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x10);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x14);
            if (iVar2 < 0) break;
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x18);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x1c);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 0x14;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
              *puVar6 = *puVar6 | 2;
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              FUN_5a008340();
              return;
            }
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
          }
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + *(int *)(unaff_EBP + -0x48) * 0x50) = 0x50
        ;
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 4);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 8);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0xc);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x10);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x44);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x24);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x28);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x2c);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x30);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x34);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x38);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x3c);
        if (iVar2 < 0) break;
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x40);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
        *piVar8 = *piVar8 + 0x34;
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x14 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 4 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x18 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 8 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x1c + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0xc +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x20 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x10 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        iVar2 = FUN_5a008df0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x470,
                             0x400);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = lstrlenA((LPCSTR)(unaff_EBP + -0x470));
        piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
        *piVar8 = *piVar8 + iVar2 + 1;
        if (*(char *)(unaff_EBP + -0x470) == '\0') {
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) + *(int *)(unaff_EBP + -0x48) * 4) =
               0xffffffff;
        }
        else {
          uVar5 = FUN_5a008350(*(undefined4 **)(unaff_EBP + -0x40),(LPCSTR)(unaff_EBP + -0x470));
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) + *(int *)(unaff_EBP + -0x48) * 4) = uVar5
          ;
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                      *(int *)(unaff_EBP + -0x48) * 4) == -1) {
            EnterCriticalSection(DAT_5a019618);
            uVar5 = (**(code **)(*(int *)(unaff_EBP + -0x4e0) + 0x30))
                              (*(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x24),
                               unaff_EBP + -0x470,
                               *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                               *(int *)(unaff_EBP + -0x48) * 4);
            *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
            LeaveCriticalSection(DAT_5a019618);
            if (*(int *)(unaff_EBP + -0xc) < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            FUN_5a0083c0((int *)(unaff_EBP + -0x40),(LPCSTR)(unaff_EBP + -0x470),
                         *(undefined4 *)
                          (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                          *(int *)(unaff_EBP + -0x48) * 4));
          }
        }
        *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
      }
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
  }
  FUN_5a008340();
  return;
}



/* ==== FUN_5a005edc @ 5a005edc ==== 
 * signature: undefined __stdcall FUN_5a005edc(void)
 * body: 5a005edc-5a005f7f;5a005f85-5a0060a4
 */

void FUN_5a005edc(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -100) =
           *(int *)(unaff_EBP + -100) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x49c) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
      FUN_5a005eb8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4e8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
      *(int *)(unaff_EBP + -0x4f0) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4ec) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a0060aa();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a0060aa();
  return;
}



/* ==== thunk_FUN_5a0060a5 @ 5a005f80 ==== 
 * signature: undefined __stdcall thunk_FUN_5a0060a5(void)
 * body: 5a005f80-5a005f84
 * thunk to: FUN_5a0060a5
 */

void thunk_FUN_5a0060a5(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -100) =
           *(int *)(unaff_EBP + -100) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x49c) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
      FUN_5a005eb8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4e8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
      *(int *)(unaff_EBP + -0x4f0) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4ec) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a0060aa();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a0060aa();
  return;
}



/* ==== FUN_5a0060a5 @ 5a0060a5 ==== 
 * signature: undefined __stdcall FUN_5a0060a5(void)
 * body: 5a0060a5-5a0060a9
 */

void FUN_5a0060a5(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -100) =
           *(int *)(unaff_EBP + -100) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x49c) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
      FUN_5a005eb8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4e8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
      *(int *)(unaff_EBP + -0x4f0) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4ec) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a0060aa();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a0060aa();
  return;
}



/* ==== FUN_5a0060aa @ 5a0060aa ==== 
 * signature: undefined __stdcall FUN_5a0060aa(void)
 * body: 5a0060aa-5a0064a7
 */

void FUN_5a0060aa(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -100) =
       *(int *)(unaff_EBP + -100) +
       (uint)*(ushort *)
              (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2);
  *(undefined4 *)(unaff_EBP + -0x49c) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
  *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
  FUN_5a005eb8();
  return;
}



/* ==== FUN_5a0064a8 @ 5a0064a8 ==== 
 * signature: undefined __stdcall FUN_5a0064a8(void)
 * body: 5a0064a8-5a0064cb
 */

void FUN_5a0064a8(void)

{
  short *psVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *this;
  uint *puVar6;
  int unaff_EBP;
  longlong lVar7;
  int *piVar8;
  
  *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x50) + 1;
  if (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while( true ) {
      if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
        *(int *)(unaff_EBP + -4) =
             *(int *)(unaff_EBP + -4) +
             (uint)*(ushort *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2
                    );
        *(undefined4 *)(unaff_EBP + -0x4a8) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
        *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
        FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
        FUN_5a0064a8();
        return;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                  *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
      if (*(uint *)(unaff_EBP + -8) <
          *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8)) {
        *(int *)(unaff_EBP + -0x4f8) =
             *(int *)(unaff_EBP + -8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
        *(int *)(unaff_EBP + -0x500) =
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                     *(int *)(unaff_EBP + -0x48) * 8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
        if (DAT_5a01820c != 0) {
          FUN_5a010607();
        }
        lVar7 = __ftol();
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)lVar7;
        if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
            (uint)*(ushort *)
                   (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
           ) {
          *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2
                    ) = (short)*(undefined4 *)
                                (*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
        }
        FUN_5a00669a();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    lVar7 = __ftol();
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)lVar7;
    if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
        (uint)*(ushort *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
    }
    FUN_5a00669a();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x4ac) = *(undefined4 *)(unaff_EBP + -0x54);
  *(undefined4 *)(unaff_EBP + -0x4d0) = *(undefined4 *)(unaff_EBP + -0x4ac);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d0));
  *(undefined4 *)(unaff_EBP + -0x4b0) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(unaff_EBP + -0x4d4) = *(undefined4 *)(unaff_EBP + -0x4b0);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d4));
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) = 0;
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) =
       **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xc0);
  *(undefined4 *)(unaff_EBP + -0x48) = 1;
  while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + *(int *)(unaff_EBP + -0x48) * 2) =
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2) +
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2);
    *(undefined2 *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) + *(int *)(unaff_EBP + -0x48) * 2)
         = *(undefined2 *)
            (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + *(int *)(unaff_EBP + -0x48) * 2);
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x38);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x10);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
  *piVar8 = *piVar8 + 8;
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -4) << 5);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x18) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x18) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -100) * 6);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x14) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x14) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x10) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14);
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -4) * 2);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -100) * 6);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0xd8) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd8) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),*(SIZE_T *)(unaff_EBP + -0x10));
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                       *(int *)(unaff_EBP + -0x4e0) + 0xe0);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0);
  pvVar3 = FUN_5a001150(0xc);
  *(LPVOID *)(unaff_EBP + -0x4b4) = pvVar3;
  if (*(int *)(unaff_EBP + -0x4b4) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) = 0;
  }
  else {
    puVar4 = FUN_5a0011a0(*(void **)(unaff_EBP + -0x4b4),
                          *(int *)(unaff_EBP + -8) - *(int *)(unaff_EBP + -0x44));
    *(undefined4 **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) = puVar4;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) != 0) {
    uVar5 = FUN_5a0084b0(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc));
    *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
    if (-1 < *(int *)(unaff_EBP + -0xc)) {
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(unaff_EBP + -0x4e0) + 0xe4);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf0) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4);
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(unaff_EBP + -0x4e0) + 0xe8);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x48);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
      *piVar8 = *piVar8 + 0x10;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) != *(int *)(unaff_EBP + -0x48)) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x34);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x30);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x2c);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x24);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
      *piVar8 = *piVar8 + 0x10;
      EnterCriticalSection(DAT_5a019618);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x144) = 1;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x150) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x154) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0);
      LeaveCriticalSection(DAT_5a019618);
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
        EnterCriticalSection(DAT_5a019618);
        puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
        *puVar6 = *puVar6 | 2;
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
        LeaveCriticalSection(DAT_5a019618);
        FUN_5a008340();
        return;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) = pvVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) == 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x34) = pvVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x34) == 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined2 *)(unaff_EBP + -0x4c) = 0;
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),*(SIZE_T *)(unaff_EBP + -0x34))
        ;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) * 0x50);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) = pvVar3;
      _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x1c),0,
              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) * 0x50);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      while( true ) {
        if (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) <= *(uint *)(unaff_EBP + -0x48)) {
          FUN_5a008450(*(LPVOID *)(unaff_EBP + -0x40));
          if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
            EnterCriticalSection(DAT_5a019618);
            puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
            *puVar6 = *puVar6 | 2;
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
            LeaveCriticalSection(DAT_5a019618);
            FUN_5a008340();
            return;
          }
          if (*(int *)(unaff_EBP + -0x24) != 0) {
            FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(SIZE_T *)(unaff_EBP + -0x24));
          }
          if (1 < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
            pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x100) << 2);
            *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) = pvVar3;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) == 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
          }
          pvVar3 = FUN_5a001150(*(SIZE_T *)(*(int *)(unaff_EBP + -0x4e0) + 0x100));
          *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x164) = pvVar3;
          if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x164) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x164),0,
                  *(size_t *)(*(int *)(unaff_EBP + -0x4e0) + 0x100));
          pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) << 2);
          *(LPVOID *)(unaff_EBP + -0x18) = pvVar3;
          if (*(int *)(unaff_EBP + -0x18) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(unaff_EBP + -0x18),-1,
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) << 2);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8)) {
            iVar2 = FUN_5a008db0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x478)
            ;
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 2;
            *(uint *)(unaff_EBP + -0x474) =
                 (uint)*(ushort *)
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) +
                        (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) +
                              (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xbc) +
                              (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) != 0) {
              *(undefined4 *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) + *(int *)(unaff_EBP + -0x48) * 4) =
                   *(undefined4 *)(unaff_EBP + -0x474);
            }
            *(undefined4 *)(unaff_EBP + -0x480) = 0;
            while (*(int *)(unaff_EBP + -0x480) < 3) {
              iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                   unaff_EBP + -0x47c);
              if (iVar2 < 0) {
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                FUN_5a008340();
                return;
              }
              if (*(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) < 0) {
                *(uint *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) =
                     (uint)*(ushort *)
                            (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) +
                            (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
                psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) +
                                  (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
                *psVar1 = *psVar1 + 1;
              }
              *(short *)(*(int *)(unaff_EBP + -0x480) * 2 +
                         *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10) +
                        *(int *)(unaff_EBP + -0x474) * 6) =
                   *(short *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) -
                   *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) +
                             (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
              *(int *)(unaff_EBP + -0x480) = *(int *)(unaff_EBP + -0x480) + 1;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 0xc;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
              *puVar6 = *puVar6 | 2;
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              FUN_5a008340();
              return;
            }
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
          }
          *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x174) = *(undefined4 *)(unaff_EBP + -0x48)
          ;
          if (*(int *)(unaff_EBP + -0x2c) != 0) {
            FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(SIZE_T *)(unaff_EBP + -0x2c));
          }
          pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) << 2);
          *(LPVOID *)(unaff_EBP + -0x6c) = pvVar3;
          if (*(int *)(unaff_EBP + -0x6c) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(unaff_EBP + -0x6c),-1,
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) << 2);
          *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x18);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          while( true ) {
            if (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) <= *(uint *)(unaff_EBP + -0x48)) {
              *(undefined4 *)(unaff_EBP + -0x4b8) = *(undefined4 *)(unaff_EBP + -0x18);
              *(undefined4 *)(unaff_EBP + -0x4d8) = *(undefined4 *)(unaff_EBP + -0x4b8);
              FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d8));
              if (*(int *)(unaff_EBP + -0x30) != 0) {
                FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(SIZE_T *)(unaff_EBP + -0x30));
              }
              *(undefined4 *)(unaff_EBP + -0x48) = 0;
              while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0))
              {
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x48c);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x490);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x494);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
                *piVar8 = *piVar8 + 0xc;
                *(short *)(unaff_EBP + -0x4c) =
                     (short)*(undefined4 *)
                             (*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x48) * 4);
                *(undefined2 *)(unaff_EBP + -0x488) = *(undefined2 *)(unaff_EBP + -0x4c);
                do {
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + *(int *)(unaff_EBP + -0x3c)) =
                       *(undefined4 *)(unaff_EBP + -0x48c);
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + 4 + *(int *)(unaff_EBP + -0x3c)
                   ) = *(undefined4 *)(unaff_EBP + -0x490);
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + 8 + *(int *)(unaff_EBP + -0x3c)
                   ) = *(undefined4 *)(unaff_EBP + -0x494);
                  *(undefined2 *)(unaff_EBP + -0x4c) =
                       *(undefined2 *)
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        (*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 2);
                } while ((*(uint *)(unaff_EBP + -0x488) & 0xffff) !=
                         (*(uint *)(unaff_EBP + -0x4c) & 0xffff));
                *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
              }
              *(undefined4 *)(unaff_EBP + -0x4bc) = *(undefined4 *)(unaff_EBP + -0x6c);
              *(undefined4 *)(unaff_EBP + -0x4dc) = *(undefined4 *)(unaff_EBP + -0x4bc);
              FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4dc));
              if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
                EnterCriticalSection(DAT_5a019618);
                puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                *puVar6 = *puVar6 | 2;
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a008340();
                return;
              }
              uVar5 = FUN_5a008770(*(void **)(unaff_EBP + -0x4e0));
              *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
              if (-1 < *(int *)(unaff_EBP + -0xc)) {
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf0) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4);
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
                EnterCriticalSection(DAT_5a019618);
                if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) == 0) {
                  *(undefined4 *)(unaff_EBP + -0x508) = *(undefined4 *)(unaff_EBP + -0x44);
                  *(undefined4 *)(unaff_EBP + -0x504) = 0;
                  *(undefined4 *)(unaff_EBP + -0x510) = *(undefined4 *)(unaff_EBP + -8);
                  *(undefined4 *)(unaff_EBP + -0x50c) = 0;
                  lVar7 = __ftol();
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x180) = (int)lVar7;
                }
                puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                *puVar6 = *puVar6 | 0x14;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a004cb0(*(int *)(unaff_EBP + -0x4e0));
                if (1 < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
                  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -8) -
                                        *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0));
                  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x168) = pvVar3;
                  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x168) == 0) {
                    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                    FUN_5a008340();
                    return;
                  }
                  _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x168),0,
                          *(int *)(unaff_EBP + -8) - *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0));
                }
                pvVar3 = FUN_5a001150((*(int *)(unaff_EBP + -8) -
                                      *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) * 2);
                *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x16c) = pvVar3;
                if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x16c) != 0) {
                  pvVar3 = FUN_5a001150((*(int *)(unaff_EBP + -8) -
                                        *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) * 2);
                  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x170) = pvVar3;
                  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x170) == 0) {
                    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                    FUN_5a008340();
                    return;
                  }
                  *(undefined4 *)(unaff_EBP + -0x48) = 0;
                  while( true ) {
                    if ((uint)(*(int *)(unaff_EBP + -8) -
                              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) <=
                        *(uint *)(unaff_EBP + -0x48)) {
                      EnterCriticalSection(DAT_5a019618);
                      puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                      *puVar6 = *puVar6 | 8;
                      LeaveCriticalSection(DAT_5a019618);
                      FUN_5a004ea0(*(int *)(unaff_EBP + -0x4e0));
                      FUN_5a008340();
                      return;
                    }
                    if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) break;
                    piVar8 = *(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c);
                    this = (void *)FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                                *(int *)(unaff_EBP + -0x48));
                    iVar2 = FUN_5a001530(this,piVar8);
                    *(int *)(unaff_EBP + -0x498) = iVar2;
                    if (*(int *)(unaff_EBP + -0x498) == 0) {
                      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                      FUN_5a008340();
                      return;
                    }
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
                    *piVar8 = *piVar8 + *(int *)(unaff_EBP + -0x498);
                    EnterCriticalSection(DAT_5a019618);
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x17c);
                    *piVar8 = *piVar8 + 1;
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x154);
                    *piVar8 = *piVar8 + 1;
                    iVar2 = FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                         *(int *)(unaff_EBP + -0x48));
                    if (*(ushort *)(iVar2 + 4) < 2) {
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x150);
                      *piVar8 = *piVar8 + 1;
                    }
                    else {
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x150);
                      *piVar8 = *piVar8 + 2;
                    }
                    if ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) == 0) &&
                       (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x180) <=
                        (uint)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) +
                              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec)))) {
                      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) = 1;
                    }
                    if ((((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x110) != 0) &&
                         (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) <
                          *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x110))) ||
                        ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c) != 0 &&
                         ((uint)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) +
                                *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec)) <
                          *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c))))) ||
                       ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x110) == 0 &&
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c) == 0)))) {
                      puVar6 = (uint *)FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                                    *(int *)(unaff_EBP + -0x48));
                      iVar2 = FUN_5a0092f0(*(void **)(unaff_EBP + -0x4e0),puVar6);
                      *(int *)(unaff_EBP + -0xc) = iVar2;
                      if (*(int *)(unaff_EBP + -0xc) < 0) {
                        LeaveCriticalSection(DAT_5a019618);
                        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                        FUN_5a008340();
                        return;
                      }
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec);
                      *piVar8 = *piVar8 + 1;
                      puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 8);
                      *puVar6 = *puVar6 | 4;
                    }
                    LeaveCriticalSection(DAT_5a019618);
                    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
                  }
                  EnterCriticalSection(DAT_5a019618);
                  puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                  *puVar6 = *puVar6 | 2;
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
                  LeaveCriticalSection(DAT_5a019618);
                  FUN_5a008340();
                  return;
                }
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                FUN_5a008340();
                return;
              }
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x484)
            ;
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 4;
            if (*(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) < 0) {
              *(undefined4 *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) =
                   *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
              *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        *(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4) * 2)
                   = (short)*(undefined4 *)
                             (*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
            }
            else {
              *(undefined2 *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
               *(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4) * 2) =
                   *(undefined2 *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                    *(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) * 2);
              *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        *(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) * 2
                        ) = (short)*(undefined4 *)
                                    (*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0xc);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x10);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x14);
            if (iVar2 < 0) break;
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x18);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x1c);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 0x14;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
              *puVar6 = *puVar6 | 2;
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              FUN_5a008340();
              return;
            }
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
          }
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + *(int *)(unaff_EBP + -0x48) * 0x50) = 0x50
        ;
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 4);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 8);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0xc);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x10);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x44);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x24);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x28);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x2c);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x30);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x34);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x38);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x3c);
        if (iVar2 < 0) break;
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x40);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
        *piVar8 = *piVar8 + 0x34;
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x14 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 4 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x18 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 8 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x1c + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0xc +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x20 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x10 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        iVar2 = FUN_5a008df0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x470,
                             0x400);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = lstrlenA((LPCSTR)(unaff_EBP + -0x470));
        piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
        *piVar8 = *piVar8 + iVar2 + 1;
        if (*(char *)(unaff_EBP + -0x470) == '\0') {
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) + *(int *)(unaff_EBP + -0x48) * 4) =
               0xffffffff;
        }
        else {
          uVar5 = FUN_5a008350(*(undefined4 **)(unaff_EBP + -0x40),(LPCSTR)(unaff_EBP + -0x470));
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) + *(int *)(unaff_EBP + -0x48) * 4) = uVar5
          ;
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                      *(int *)(unaff_EBP + -0x48) * 4) == -1) {
            EnterCriticalSection(DAT_5a019618);
            uVar5 = (**(code **)(*(int *)(unaff_EBP + -0x4e0) + 0x30))
                              (*(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x24),
                               unaff_EBP + -0x470,
                               *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                               *(int *)(unaff_EBP + -0x48) * 4);
            *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
            LeaveCriticalSection(DAT_5a019618);
            if (*(int *)(unaff_EBP + -0xc) < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            FUN_5a0083c0((int *)(unaff_EBP + -0x40),(LPCSTR)(unaff_EBP + -0x470),
                         *(undefined4 *)
                          (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                          *(int *)(unaff_EBP + -0x48) * 4));
          }
        }
        *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
      }
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
  }
  FUN_5a008340();
  return;
}



/* ==== FUN_5a0064cc @ 5a0064cc ==== 
 * signature: undefined __stdcall FUN_5a0064cc(void)
 * body: 5a0064cc-5a00656f;5a006575-5a006694
 */

void FUN_5a0064cc(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -4) =
           *(int *)(unaff_EBP + -4) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x4a8) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
      FUN_5a0064a8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4f8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
      *(int *)(unaff_EBP + -0x500) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a00669a();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a00669a();
  return;
}



/* ==== thunk_FUN_5a006695 @ 5a006570 ==== 
 * signature: undefined __stdcall thunk_FUN_5a006695(void)
 * body: 5a006570-5a006574
 * thunk to: FUN_5a006695
 */

void thunk_FUN_5a006695(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -4) =
           *(int *)(unaff_EBP + -4) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x4a8) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
      FUN_5a0064a8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4f8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
      *(int *)(unaff_EBP + -0x500) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a00669a();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a00669a();
  return;
}



/* ==== FUN_5a006695 @ 5a006695 ==== 
 * signature: undefined __stdcall FUN_5a006695(void)
 * body: 5a006695-5a006699
 */

void FUN_5a006695(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -4) =
           *(int *)(unaff_EBP + -4) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x4a8) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
      FUN_5a0064a8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4f8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
      *(int *)(unaff_EBP + -0x500) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a00669a();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a00669a();
  return;
}



/* ==== FUN_5a00669a @ 5a00669a ==== 
 * signature: undefined __stdcall FUN_5a00669a(void)
 * body: 5a00669a-5a00833f
 */

void FUN_5a00669a(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -4) =
       *(int *)(unaff_EBP + -4) +
       (uint)*(ushort *)
              (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2);
  *(undefined4 *)(unaff_EBP + -0x4a8) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
  *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
  FUN_5a0064a8();
  return;
}



/* ==== FUN_5a008340 @ 5a008340 ==== 
 * signature: undefined __stdcall FUN_5a008340(void)
 * body: 5a008340-5a008344
 */

void FUN_5a008340(void)

{
  return;
}



/* ==== FUN_5a008350 @ 5a008350 ==== 
 * signature: undefined4 __cdecl FUN_5a008350(undefined4 * param_1, LPCSTR param_2)
 * body: 5a008350-5a0083b0
 */

undefined4 __cdecl FUN_5a008350(undefined4 *param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  while( true ) {
    if (local_8 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar1 = lstrcmpA(param_2,(LPCSTR)(local_8 + 1));
    if (iVar1 == 0) break;
    local_8 = (undefined4 *)local_8[0x101];
  }
  return *local_8;
}



/* ==== FUN_5a0083c0 @ 5a0083c0 ==== 
 * signature: undefined4 __cdecl FUN_5a0083c0(int * param_1, LPCSTR param_2, undefined4 param_3)
 * body: 5a0083c0-5a008449
 */

undefined4 __cdecl FUN_5a0083c0(int *param_1,LPCSTR param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  puVar2 = FUN_5a001150(0x408);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    lstrcpyA((LPSTR)(puVar2 + 1),param_2);
    *puVar2 = param_3;
    if (iVar1 == 0) {
      puVar2[0x101] = 0;
    }
    else {
      puVar2[0x101] = iVar1;
    }
    *param_1 = (int)puVar2;
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_5a008450 @ 5a008450 ==== 
 * signature: undefined __cdecl FUN_5a008450(LPVOID param_1)
 * body: 5a008450-5a0084a1
 */

void __cdecl FUN_5a008450(LPVOID param_1)

{
  LPVOID pvVar1;
  undefined4 local_c;
  
  local_c = param_1;
  while (local_c != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)local_c + 0x404);
    FUN_5a001180(local_c);
    local_c = pvVar1;
  }
  return;
}



/* ==== FUN_5a0084b0 @ 5a0084b0 ==== 
 * signature: undefined4 __fastcall FUN_5a0084b0(int param_1)
 * body: 5a0084b0-5a0084cb
 */

undefined4 __fastcall FUN_5a0084b0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_5a0084d0 @ 5a0084d0 ==== 
 * signature: undefined4 __thiscall FUN_5a0084d0(void * this, ushort param_1, undefined2 param_2, undefined2 param_3)
 * body: 5a0084d0-5a00861f
 */

undefined4 __thiscall FUN_5a0084d0(void *this,ushort param_1,undefined2 param_2,undefined2 param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  ushort uVar5;
  int *local_c;
  
  uVar1 = 1;
  uVar2 = param_1;
  for (uVar5 = **(ushort **)((int)this + 0xac);
      ((uint)uVar1 < *(uint *)((int)this + 0x104) && (uVar5 <= param_1));
      uVar5 = *(short *)(*(int *)((int)this + 0xac) + uVar3 * 2) + uVar5) {
    uVar2 = uVar2 - (uVar5 - *(short *)(*(int *)((int)this + 0xb4) + -2 + (uint)uVar1 * 2));
    uVar3 = (uint)uVar1;
    uVar1 = uVar1 + 1;
  }
  for (local_c = (int *)((uint)uVar2 * 4 + DAT_5a019624); *local_c != 0;
      local_c = (int *)(*local_c + 6)) {
  }
  puVar4 = (undefined2 *)(DAT_5a019620 * 10 + DAT_5a019628);
  DAT_5a019620 = DAT_5a019620 + 1;
  puVar4[1] = param_3;
  *puVar4 = param_2;
  *(undefined4 *)(puVar4 + 3) = 0;
  *local_c = (int)puVar4;
  return 1;
}



/* ==== FUN_5a008620 @ 5a008620 ==== 
 * signature: undefined4 __thiscall FUN_5a008620(void * this, ushort param_1, short param_2, undefined2 * param_3)
 * body: 5a008620-5a00876a
 */

undefined4 __thiscall FUN_5a008620(void *this,ushort param_1,short param_2,undefined2 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int *local_8;
  
  uVar1 = 1;
  uVar2 = param_1;
  for (uVar4 = **(ushort **)((int)this + 0xac);
      ((uint)uVar1 < *(uint *)((int)this + 0x104) && (uVar4 <= param_1));
      uVar4 = *(short *)(*(int *)((int)this + 0xac) + uVar3 * 2) + uVar4) {
    uVar2 = uVar2 - (uVar4 - *(short *)(*(int *)((int)this + 0xb4) + -2 + (uint)uVar1 * 2));
    uVar3 = (uint)uVar1;
    uVar1 = uVar1 + 1;
  }
  local_8 = (int *)((uint)uVar2 * 4 + DAT_5a019624);
  while( true ) {
    if (*local_8 == 0) {
      *param_3 = 0xffff;
      return 1;
    }
    if (*(short *)*local_8 == param_2) break;
    local_8 = (int *)(*local_8 + 6);
  }
  *param_3 = *(undefined2 *)(*local_8 + 2);
  return 1;
}



/* ==== FUN_5a008770 @ 5a008770 ==== 
 * signature: undefined4 __fastcall FUN_5a008770(void * param_1)
 * body: 5a008770-5a008bf6
 */

undefined4 __fastcall FUN_5a008770(void *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int local_24;
  int local_10;
  int local_c;
  
  DAT_5a019620 = 0;
  DAT_5a01961c = *(int *)((int)param_1 + 0xe8) * 3;
  DAT_5a019624 = FUN_5a001150(*(int *)((int)param_1 + 0xe4) << 2);
  if (DAT_5a019624 == (LPVOID)0x0) {
    uVar5 = 0x8007000e;
  }
  else {
    DAT_5a019628 = FUN_5a001150(DAT_5a01961c * 10);
    if (DAT_5a019628 == (LPVOID)0x0) {
      uVar5 = 0x8007000e;
    }
    else {
      _memset(DAT_5a019624,0,*(int *)((int)param_1 + 0xe4) << 2);
      local_c = 0;
      for (uVar1 = 0; (uint)uVar1 < *(uint *)((int)param_1 + 0x104); uVar1 = uVar1 + 1) {
        for (local_10 = local_c;
            local_10 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0xb8) + (uint)uVar1 * 2);
            local_10 = local_10 + 1) {
          uVar8 = (ushort)local_10;
          uVar6 = FUN_5a009270(param_1,uVar8);
          uVar2 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + local_10 * 6));
          uVar3 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0x10) + 2 + local_10 * 6)
                                       + *(short *)(*(int *)((int)param_1 + 0xc0) +
                                                   (uVar6 & 0xffff) * 2));
          uVar4 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0x10) + 4 + local_10 * 6)
                                       + *(short *)(*(int *)((int)param_1 + 0xc0) +
                                                   (uVar6 & 0xffff) * 2));
          iVar7 = FUN_5a0084d0(param_1,uVar2,uVar3,uVar8);
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a0084d0(param_1,uVar3,uVar4,uVar8);
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a0084d0(param_1,uVar4,uVar2,uVar8);
          if (iVar7 == 0) {
            return 0x88760325;
          }
        }
        local_c = local_c + (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + (uint)uVar1 * 2);
      }
      local_c = 0;
      for (uVar1 = 0; (uint)uVar1 < *(uint *)((int)param_1 + 0x104); uVar1 = uVar1 + 1) {
        for (local_24 = local_c;
            local_24 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0xb8) + (uint)uVar1 * 2);
            local_24 = local_24 + 1) {
          uVar6 = FUN_5a009270(param_1,(ushort)local_24);
          uVar2 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + local_24 * 6));
          uVar3 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + 2 + local_24 * 6))
          ;
          uVar4 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + 4 + local_24 * 6))
          ;
          iVar7 = FUN_5a008620(param_1,uVar4,uVar3,
                               (undefined2 *)(*(int *)((int)param_1 + 0xd8) + local_24 * 6));
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a008620(param_1,uVar2,uVar4,
                               (undefined2 *)(*(int *)((int)param_1 + 0xd8) + local_24 * 6 + 2));
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a008620(param_1,uVar3,uVar2,
                               (undefined2 *)(*(int *)((int)param_1 + 0xd8) + local_24 * 6 + 4));
          if (iVar7 == 0) {
            return 0x88760325;
          }
        }
        local_c = local_c + (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + (uint)uVar1 * 2);
      }
      FUN_5a001180(DAT_5a019624);
      FUN_5a001180(DAT_5a019628);
      uVar5 = 0;
    }
  }
  return uVar5;
}



/* ==== FUN_5a008c00 @ 5a008c00 ==== 
 * signature: ushort __thiscall FUN_5a008c00(void * this, ushort param_1)
 * body: 5a008c00-5a008c7a
 */

ushort __thiscall FUN_5a008c00(void *this,ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = param_1;
  uVar2 = 0xffff;
  do {
    uVar3 = uVar1;
    if (uVar2 <= uVar1) {
      uVar3 = uVar2;
    }
    uVar1 = *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar1 * 2);
    uVar2 = uVar3;
  } while (param_1 != uVar1);
  return uVar3;
}



/* ==== FUN_5a008c80 @ 5a008c80 ==== 
 * signature: undefined4 __cdecl FUN_5a008c80(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 5a008c80-5a008d26
 */

undefined4 __cdecl
FUN_5a008c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *local_c;
  int *local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2,param_3,&local_8);
  if (iVar1 < 0) {
    uVar2 = 0x88760314;
  }
  else {
    iVar1 = (**(code **)*local_8)(local_8,&DAT_5a017140,&local_c);
    if (iVar1 < 0) {
      (**(code **)(*local_8 + 8))(local_8);
      uVar2 = 0x88760314;
    }
    else {
      iVar1 = (**(code **)(*local_c + 0x18))(local_c,param_5);
      if (iVar1 < 0) {
        uVar2 = 0x88760314;
      }
      else {
        (**(code **)(*local_8 + 8))(local_8);
        *param_4 = local_c;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_5a008d30 @ 5a008d30 ==== 
 * signature: undefined4 __cdecl FUN_5a008d30(int * param_1, undefined4 param_2)
 * body: 5a008d30-5a008d6e
 */

undefined4 __cdecl FUN_5a008d30(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  
  (**(code **)(*param_1 + 0x20))(param_1,param_2,4,&local_8);
  if (local_8 == 4) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x88760314;
  }
  return uVar1;
}



/* ==== FUN_5a008d70 @ 5a008d70 ==== 
 * signature: undefined4 __cdecl FUN_5a008d70(int * param_1, undefined4 param_2)
 * body: 5a008d70-5a008dae
 */

undefined4 __cdecl FUN_5a008d70(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  
  (**(code **)(*param_1 + 0x20))(param_1,param_2,4,&local_8);
  if (local_8 == 4) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x88760314;
  }
  return uVar1;
}



/* ==== FUN_5a008db0 @ 5a008db0 ==== 
 * signature: undefined4 __cdecl FUN_5a008db0(int * param_1, undefined4 param_2)
 * body: 5a008db0-5a008dee
 */

undefined4 __cdecl FUN_5a008db0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  
  (**(code **)(*param_1 + 0x20))(param_1,param_2,2,&local_8);
  if (local_8 == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x88760314;
  }
  return uVar1;
}



/* ==== FUN_5a008df0 @ 5a008df0 ==== 
 * signature: undefined4 __cdecl FUN_5a008df0(int * param_1, int param_2, int param_3)
 * body: 5a008df0-5a008e71
 */

undefined4 __cdecl FUN_5a008df0(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = 0;
  while( true ) {
    if (param_3 < local_c) {
      return 0x88760314;
    }
    iVar2 = (**(code **)(*param_1 + 0x20))(param_1,local_c + param_2,1,&local_8);
    if ((iVar2 < 0) || (local_8 == 0)) break;
    pcVar1 = (char *)(local_c + param_2);
    local_c = local_c + 1;
    if (*pcVar1 == '\0') {
      return 0;
    }
  }
  return 0x88760314;
}



/* ==== FUN_5a008e80 @ 5a008e80 ==== 
 * signature: undefined4 __cdecl FUN_5a008e80(int * param_1, SIZE_T param_2)
 * body: 5a008e80-5a008ee9
 */

undefined4 __cdecl FUN_5a008e80(int *param_1,SIZE_T param_2)

{
  undefined4 uVar1;
  SIZE_T local_c;
  LPVOID local_8;
  
  local_8 = FUN_5a001150(param_2);
  (**(code **)(*param_1 + 0x20))(param_1,local_8,param_2,&local_c);
  FUN_5a001180(local_8);
  if (param_2 == local_c) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x88760314;
  }
  return uVar1;
}



/* ==== FUN_5a008ef0 @ 5a008ef0 ==== 
 * signature: undefined __cdecl FUN_5a008ef0(int param_1, int param_2, float * param_3)
 * body: 5a008ef0-5a008fa6
 */

void __cdecl FUN_5a008ef0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = (param_3[1] * *(float *)(param_2 + 0x10) +
          *(float *)(param_2 + 0xc) * *param_3 + *(float *)(param_2 + 0x14) * param_3[2]) * 2.0 +
          1.0;
  *(float *)(param_1 + 0xc) = -*param_3 + fVar1 * *(float *)(param_2 + 0xc);
  *(float *)(param_1 + 0x10) = -param_3[1] + *(float *)(param_2 + 0x10) * fVar1;
  *(float *)(param_1 + 0x14) = -param_3[2] + *(float *)(param_2 + 0x14) * fVar1;
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) - param_3[3];
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) - param_3[4];
  return;
}



/* ==== FUN_5a008fb0 @ 5a008fb0 ==== 
 * signature: undefined __thiscall FUN_5a008fb0(void * this, ushort param_1, uint param_2, uint * param_3, short * param_4)
 * body: 5a008fb0-5a009032
 */

void __thiscall FUN_5a008fb0(void *this,ushort param_1,uint param_2,uint *param_3,short *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar1 = FUN_5a009270(this,(ushort)param_2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
  uVar2 = FUN_5a00ce10(this,param_1,param_2,local_8);
  *param_3 = uVar2 & 0xffff;
  *param_4 = *(short *)((param_2 & 0xffff) * 6 + *(int *)((int)this + 0x10) + *param_3 * 2) +
             *(short *)(*(int *)((int)this + 0xc0) + (uVar1 & 0xffff) * 2);
  return;
}



/* ==== FUN_5a009040 @ 5a009040 ==== 
 * signature: undefined __thiscall FUN_5a009040(void * this, ushort param_1, uint param_2, uint * param_3, short * param_4)
 * body: 5a009040-5a0090d6
 */

void __thiscall FUN_5a009040(void *this,ushort param_1,uint param_2,uint *param_3,short *param_4)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_5a009270(this,(ushort)param_2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
  local_c = FUN_5a00ce10(this,param_1,param_2,local_8);
  local_c = local_c & 0xffff;
  *param_4 = *(short *)((param_2 & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_c * 2) +
             *(short *)(*(int *)((int)this + 0xc0) + (uVar1 & 0xffff) * 2);
  *param_3 = (local_c + 1) % 3;
  return;
}



/* ==== FUN_5a0090e0 @ 5a0090e0 ==== 
 * signature: undefined __thiscall FUN_5a0090e0(void * this, ushort param_1, uint param_2, uint * param_3, short * param_4)
 * body: 5a0090e0-5a009178
 */

void __thiscall FUN_5a0090e0(void *this,ushort param_1,uint param_2,uint *param_3,short *param_4)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_5a009270(this,(ushort)param_2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
  local_c = FUN_5a00ce10(this,param_1,param_2,local_8);
  local_c = local_c & 0xffff;
  *param_4 = *(short *)((param_2 & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_c * 2) +
             *(short *)(*(int *)((int)this + 0xc0) + (uVar1 & 0xffff) * 2);
  *param_3 = (local_c + 2) % 3;
  return;
}



/* ==== FUN_5a009180 @ 5a009180 ==== 
 * signature: undefined __thiscall FUN_5a009180(void * this, ushort param_1, uint param_2, uint * param_3, int * param_4)
 * body: 5a009180-5a0091e5
 */

void __thiscall FUN_5a009180(void *this,ushort param_1,uint param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_5a009270(this,(ushort)param_2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
  uVar1 = FUN_5a00ce10(this,param_1,param_2,local_8);
  *param_3 = uVar1 & 0xffff;
  *param_4 = (param_2 & 0xffff) * 6 + *(int *)((int)this + 0x10) + *param_3 * 2;
  return;
}



/* ==== FUN_5a0091f0 @ 5a0091f0 ==== 
 * signature: undefined __thiscall FUN_5a0091f0(void * this, ushort param_1, uint param_2, uint * param_3, int * param_4, int * param_5)
 * body: 5a0091f0-5a00926a
 */

void __thiscall
FUN_5a0091f0(void *this,ushort param_1,uint param_2,uint *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_5a009270(this,(ushort)param_2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
  uVar1 = FUN_5a00ce10(this,param_1,param_2,local_8);
  *param_3 = uVar1 & 0xffff;
  *param_5 = (param_2 & 0xffff) * 6 + *(int *)((int)this + 0x10) + *param_3 * 2;
  *param_4 = (int)(*param_3 + 2) % 3;
  return;
}



/* ==== FUN_5a009270 @ 5a009270 ==== 
 * signature: uint __thiscall FUN_5a009270(void * this, ushort param_1)
 * body: 5a009270-5a0092ee
 */

uint __thiscall FUN_5a009270(void *this,ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(uint *)((int)this + 0x104) <= (uint)uVar1) {
      uVar2 = FUN_5a00cf50();
      return uVar2 & 0xffff0000;
    }
    if (param_1 < *(ushort *)(*(int *)((int)this + 0xb8) + (uint)uVar1 * 2)) break;
    uVar1 = uVar1 + 1;
  }
  return (uint)uVar1;
}



/* ==== FUN_5a0092f0 @ 5a0092f0 ==== 
 * signature: int __thiscall FUN_5a0092f0(void * this, uint * param_1)
 * body: 5a0092f0-5a00b024;5a00b0ba-5a00cd4d
 * note: Analyst-recovered code range 5a00cc67-5a00cc6b; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00cc67-5a00cc6b; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

int __thiscall FUN_5a0092f0(void *this,uint *param_1)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  ushort uVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint local_234;
  uint local_22c;
  undefined4 *local_1fc;
  undefined4 *local_1f8;
  ushort *local_178;
  uint local_174;
  ushort *local_16c;
  uint local_168;
  int local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  int local_150;
  int local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  undefined2 local_13c;
  undefined2 uStack_13a;
  uint local_138;
  short *local_134;
  uint local_130;
  int local_12c;
  uint local_128;
  float local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  float local_108;
  undefined4 local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  float local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8 [4];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8 [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  float local_9c;
  int local_98 [14];
  int local_60;
  uint local_5c;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  ushort local_38;
  undefined2 uStack_36;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_104 = 1;
  local_30 = (uint)(1 < (ushort)param_1[1]);
  local_1c = CONCAT22(local_1c._2_2_,*(ushort *)((int)param_1 + 6));
  local_110 = (*(ushort *)((int)param_1 + 6) & 0xc) >> 2;
  FUN_5a00d090(local_98,0);
  iVar4 = FUN_5a00d120((int)local_98);
  local_2c = iVar4;
  if (iVar4 < 0) {
    FUN_5a00d140(local_98);
    return iVar4;
  }
  if ((*(int *)((int)this + 0x160) != 0) &&
     (*(char *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x168)) == '\0')) {
    *param_1 = *(uint *)(*(int *)((int)this + 0x160) + *param_1 * 4);
    *(undefined1 *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x168)) = 1;
    *(int *)((int)this + 0x178) = *(int *)((int)this + 0x178) + 1;
    local_12c = *(int *)((int)this + 0xf8) - *(int *)((int)this + 0xe0);
    if (*(int *)((int)this + 0x178) == local_12c) {
      FUN_5a001180(*(LPVOID *)((int)this + 0x160));
      FUN_5a001180(*(LPVOID *)((int)this + 0x168));
      *(undefined4 *)((int)this + 0x160) = 0;
      *(undefined4 *)((int)this + 0x168) = 0;
    }
  }
  if ((short)param_1[1] == 0) {
    local_a4 = CONCAT22(local_a4._2_2_,0xffff);
    local_10 = CONCAT22(local_10._2_2_,0xffff);
    local_4c = CONCAT22(local_4c._2_2_,(ushort)*param_1);
    local_130 = local_1c & 3;
    local_10c = local_130;
    uVar5 = FUN_5a009270(this,(ushort)*param_1);
    uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
            *(short *)((local_4c & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_10c * 2);
    local_fc = CONCAT22(local_fc._2_2_,uVar9);
    uVar9 = FUN_5a008c00(this,uVar9);
    local_a8 = CONCAT22(local_a8._2_2_,uVar9);
    local_100 = CONCAT22(local_100._2_2_,0xffff);
    local_14 = CONCAT22(local_14._2_2_,0xffff);
    local_f8 = CONCAT22(local_f8._2_2_,0xffff);
    local_c = CONCAT22(local_c._2_2_,0xffff);
  }
  else {
    uVar9 = (ushort)*param_1;
    local_a4 = CONCAT22(local_a4._2_2_,uVar9);
    local_138 = local_1c & 3;
    local_24 = (local_138 + 2) % 3;
    local_134 = (short *)((*param_1 & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_138 * 2);
    local_18 = local_138;
    uVar5 = FUN_5a009270(this,uVar9);
    _local_13c = CONCAT22(uStack_13a,(short)uVar5);
    uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) + *local_134;
    local_10 = CONCAT22(local_10._2_2_,uVar9);
    uVar9 = FUN_5a008c00(this,uVar9);
    local_a8 = CONCAT22(local_a8._2_2_,uVar9);
    sVar2 = *(short *)((local_a4 & 0xffff) * 6 + ((int)(local_18 + 1) % 3) * 2 +
                      *(int *)((int)this + 0xd8));
    local_4c = CONCAT22(local_4c._2_2_,sVar2);
    if (sVar2 == -1) {
      local_fc = CONCAT22(local_fc._2_2_,0xffff);
    }
    else {
      FUN_5a008fb0(this,uVar9,local_4c,&local_10c,(short *)&local_fc);
    }
    if (local_30 == 0) {
      local_100 = CONCAT22(local_100._2_2_,0xffff);
      local_14 = CONCAT22(local_14._2_2_,0xffff);
      local_f8 = CONCAT22(local_f8._2_2_,0xffff);
      local_c = CONCAT22(local_c._2_2_,0xffff);
      FUN_5a00d230(local_98,&local_134);
      iVar4 = FUN_5a00d120((int)local_98);
      local_2c = iVar4;
      if (iVar4 < 0) {
        FUN_5a00d140(local_98);
        return iVar4;
      }
      local_144 = local_18;
      local_148 = local_24;
      local_140 = CONCAT22(local_140._2_2_,(undefined2)local_a4);
      while( true ) {
        sVar2 = *(short *)((local_140 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_148 * 2);
        local_140 = CONCAT22(local_140._2_2_,sVar2);
        if (sVar2 == -1) break;
        FUN_5a0091f0(this,(ushort)local_a8,local_140,&local_144,(int *)&local_148,&local_14c);
        FUN_5a00d230(local_98,&local_14c);
        iVar4 = FUN_5a00d120((int)local_98);
        local_2c = iVar4;
        if (iVar4 < 0) {
          FUN_5a00d140(local_98);
          return iVar4;
        }
      }
    }
    else {
      FUN_5a00d1a0(local_98,(ushort)param_1[1] - 1);
      iVar4 = FUN_5a00d120((int)local_98);
      local_2c = iVar4;
      if (iVar4 < 0) {
        FUN_5a00d140(local_98);
        return iVar4;
      }
      piVar6 = (int *)FUN_5a00d2f0(local_98,0);
      *piVar6 = (int)local_134;
      local_158 = local_18;
      local_15c = local_24;
      local_154 = CONCAT22(local_154._2_2_,(undefined2)local_a4);
      local_150 = 0;
      while( true ) {
        if ((int)((ushort)param_1[1] - 2) <= local_150) break;
        local_154 = CONCAT22(local_154._2_2_,
                             *(undefined2 *)
                              ((local_154 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_15c * 2
                              ));
        FUN_5a0091f0(this,(ushort)local_a8,local_154,&local_158,(int *)&local_15c,&local_160);
        piVar6 = (int *)FUN_5a00d2f0(local_98,local_150 + 1);
        *piVar6 = local_160;
        local_150 = local_150 + 1;
      }
      local_100 = CONCAT22(local_100._2_2_,(ushort)local_154);
      local_128 = local_158;
      uVar5 = FUN_5a009270(this,(ushort)local_154);
      local_f8 = CONCAT22(local_f8._2_2_,
                          *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
                          *(short *)((local_100 & 0xffff) * 6 + *(int *)((int)this + 0x10) +
                                    local_128 * 2));
      sVar2 = *(short *)((local_100 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_15c * 2);
      local_14 = CONCAT22(local_14._2_2_,sVar2);
      if (sVar2 == -1) {
        local_c = CONCAT22(local_c._2_2_,0xffff);
      }
      else {
        FUN_5a008fb0(this,(ushort)local_a8,local_14,&local_28,(short *)&local_c);
      }
    }
  }
  if ((local_1c & 0x4000) == 0) {
    uVar9 = FUN_5a00cf70((short)local_a4,(short)local_4c,(short)local_110);
    uVar5 = FUN_5a009270(this,uVar9);
    local_34 = CONCAT22(local_34._2_2_,(short)uVar5);
    *(short *)(param_1 + 2) = (short)uVar5;
    *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 0x4000;
  }
  else {
    local_34 = CONCAT22(local_34._2_2_,(short)param_1[2]);
  }
  if (local_30 != 0) {
    if ((local_1c & 0x8000) == 0) {
      uVar9 = FUN_5a00cf70((short)local_100,(short)local_14,(short)local_110);
      uVar5 = FUN_5a009270(this,uVar9);
      local_a0 = CONCAT22(local_a0._2_2_,(short)uVar5);
      *(short *)((int)param_1 + 10) = (short)uVar5;
      *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 0x8000;
    }
    else {
      local_a0 = CONCAT22(local_a0._2_2_,*(undefined2 *)((int)param_1 + 10));
    }
  }
  if (local_110 == 0) {
    local_f4 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[6];
    local_108 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
                (float)param_1[7];
    local_124 = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
                (float)param_1[8];
    local_54 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[3];
    local_58 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
               (float)param_1[4];
    local_9c = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
               (float)param_1[5];
  }
  else if (local_110 == 1) {
    local_f4 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[6];
    local_108 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
                (float)param_1[7];
    local_124 = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
                (float)param_1[8];
    local_54 = local_f4 - (float)param_1[3];
    local_58 = local_108 - (float)param_1[4];
    local_9c = local_124 - (float)param_1[5];
    local_f4 = (float)param_1[3] + local_f4;
    local_108 = (float)param_1[4] + local_108;
    local_124 = (float)param_1[5] + local_124;
  }
  else {
    if (local_110 != 2) {
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
    local_f4 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[3];
    local_108 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
                (float)param_1[4];
    local_124 = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
                (float)param_1[5];
    local_54 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[6];
    local_58 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
               (float)param_1[7];
    local_9c = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
               (float)param_1[8];
  }
  local_50 = CONCAT22(local_50._2_2_,0xffff);
  local_120 = CONCAT22(local_120._2_2_,0xffff);
  local_48 = 0;
  local_60 = FUN_5a00d180((int)local_98);
  local_60 = local_60 + -1;
  if ((local_10 & 0xffff) == (local_fc & 0xffff)) {
    uVar5 = FUN_5a009270(this,(ushort)local_a4);
    uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
    local_50 = CONCAT22(local_50._2_2_,uVar9);
    psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
         *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
    *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
    *(undefined4 *)((uint)uVar9 * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_fc & 0xffff) * 0x20);
    local_10 = CONCAT22(local_10._2_2_,uVar9);
    puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_48);
    local_16c = (ushort *)*puVar7;
    iVar4 = (int)local_16c - *(int *)((int)this + 0x14);
    local_168 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    do {
      local_168 = local_168 & 0xffff;
      *local_16c = (short)local_50 - *(short *)(*(int *)((int)this + 0xc0) + local_168 * 2);
      local_48 = local_48 + 1;
      if (local_60 < local_48) {
        local_f8 = CONCAT22(local_f8._2_2_,(short)local_50);
        break;
      }
      puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_48);
      local_16c = (ushort *)*puVar7;
      iVar4 = (int)local_16c - *(int *)((int)this + 0x14);
      local_168 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    } while ((local_fc & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_168 & 0xffff) * 2) ==
             (uint)*local_16c);
  }
  if ((local_30 != 0) && ((local_c & 0xffff) == (local_f8 & 0xffff))) {
    if (((local_c & 0xffff) == (local_fc & 0xffff)) && ((local_50 & 0xffff) != 0xffff)) {
      local_120 = CONCAT22(local_120._2_2_,(undefined2)local_50);
    }
    else {
      uVar5 = FUN_5a009270(this,(ushort)local_100);
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      local_120 = CONCAT22(local_120._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      *(undefined4 *)((uint)uVar9 * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_c & 0xffff) * 0x20);
    }
    local_f8 = CONCAT22(local_f8._2_2_,(undefined2)local_120);
    puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_60);
    local_178 = (ushort *)*puVar7;
    iVar4 = (int)local_178 - *(int *)((int)this + 0x14);
    local_174 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    do {
      local_174 = local_174 & 0xffff;
      *local_178 = (short)local_120 - *(short *)(*(int *)((int)this + 0xc0) + local_174 * 2);
      local_60 = local_60 + -1;
      if (local_60 < local_48) {
        if (local_60 < 0) {
          local_10 = CONCAT22(local_10._2_2_,(short)local_120);
        }
        break;
      }
      puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_60);
      local_178 = (ushort *)*puVar7;
      iVar4 = (int)local_178 - *(int *)((int)this + 0x14);
      local_174 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    } while ((local_c & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_174 & 0xffff) * 2) ==
             (uint)*local_178);
  }
  local_f0 = CONCAT22(local_f0._2_2_,0xffff);
  if (local_30 == 0) {
    local_44 = CONCAT22(local_44._2_2_,0xffff);
    if ((local_1c & 0x380) == 0x100) {
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
      *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
      *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
      *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
      local_f0 = CONCAT22(local_f0._2_2_,uVar9);
    }
    else {
      uVar9 = (ushort)local_10;
      if ((local_1c & 0x380) != 0x180) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
    }
    local_11c = CONCAT22(local_11c._2_2_,uVar9);
  }
  else {
    uVar5 = local_1c & 0x380;
    if (uVar5 < 0x81) {
      if (uVar5 == 0x80) {
        local_11c = CONCAT22(local_11c._2_2_,(ushort)local_10);
        uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        local_44 = CONCAT22(local_44._2_2_,uVar9);
        psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        *psVar1 = *psVar1 + 1;
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
        *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
        *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
        *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
        local_f0 = CONCAT22(local_f0._2_2_,uVar9);
      }
      else {
        if (uVar5 != 0) goto LAB_5a00aa75;
        uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
        local_11c = CONCAT22(local_11c._2_2_,uVar9);
        psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
        *psVar1 = *psVar1 + 1;
        *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
        *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
        *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
        local_f0 = CONCAT22(local_f0._2_2_,uVar9);
        uVar3 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        local_44 = CONCAT22(local_44._2_2_,uVar3);
        psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        *psVar1 = *psVar1 + 1;
        *(float *)((uint)uVar3 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
        *(float *)((uint)uVar3 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
        *(float *)((uint)uVar3 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar3;
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar3 * 2) = uVar9;
      }
    }
    else {
      if (uVar5 < 0x181) {
        if (uVar5 != 0x180) {
          if (uVar5 != 0x100) goto LAB_5a00aa75;
          uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
          local_11c = CONCAT22(local_11c._2_2_,uVar9);
          psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
          *psVar1 = *psVar1 + 1;
          *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
          *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
          *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
          *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
          local_f0 = CONCAT22(local_f0._2_2_,uVar9);
          local_44 = CONCAT22(local_44._2_2_,(undefined2)local_f8);
          goto LAB_5a00ab3d;
        }
      }
      else {
        if (uVar5 < 0x281) {
          if (uVar5 == 0x280) {
            local_11c = CONCAT22(local_11c._2_2_,(ushort)local_10);
            local_44 = CONCAT22(local_44._2_2_,(ushort)local_10);
          }
          else {
            if (uVar5 != 0x200) {
LAB_5a00aa75:
              FUN_5a00d140(local_98);
              return -0x7789fcdb;
            }
            uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
            local_11c = CONCAT22(local_11c._2_2_,uVar9);
            psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
            *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
            *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
            *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
            local_f0 = CONCAT22(local_f0._2_2_,uVar9);
            local_44 = CONCAT22(local_44._2_2_,uVar9);
          }
          goto LAB_5a00ab3d;
        }
        if (uVar5 == 0x300) {
          local_11c = CONCAT22(local_11c._2_2_,(undefined2)local_f8);
          local_44 = CONCAT22(local_44._2_2_,(undefined2)local_f8);
          goto LAB_5a00ab3d;
        }
        if (uVar5 != 0x380) goto LAB_5a00aa75;
      }
      local_11c = CONCAT22(local_11c._2_2_,(ushort)local_10);
      local_44 = CONCAT22(local_44._2_2_,(undefined2)local_f8);
    }
  }
LAB_5a00ab3d:
  if (local_30 == 0) {
    local_40 = CONCAT22(local_40._2_2_,0xffff);
    if ((local_1c & 0x70) == 0x20) {
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_54;
      *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_58;
      *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_9c;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
    }
    else {
      uVar9 = (ushort)local_fc;
      if ((local_1c & 0x70) != 0x30) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
    }
    local_118 = CONCAT22(local_118._2_2_,uVar9);
  }
  else {
    switch(local_1c & 0x70) {
    case 0:
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      local_118 = CONCAT22(local_118._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      uVar3 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      local_40 = CONCAT22(local_40._2_2_,uVar3);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar3 * 2) = uVar9;
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar3;
      break;
    case 0x10:
      local_118 = CONCAT22(local_118._2_2_,(ushort)local_fc);
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      local_40 = CONCAT22(local_40._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      break;
    case 0x20:
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      local_118 = CONCAT22(local_118._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      local_40 = CONCAT22(local_40._2_2_,(undefined2)local_c);
      break;
    case 0x30:
    case 0x70:
      local_118 = CONCAT22(local_118._2_2_,(ushort)local_fc);
      local_40 = CONCAT22(local_40._2_2_,(undefined2)local_c);
      break;
    case 0x40:
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      local_118 = CONCAT22(local_118._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      local_40 = CONCAT22(local_40._2_2_,uVar9);
      break;
    case 0x50:
      local_118 = CONCAT22(local_118._2_2_,(ushort)local_fc);
      local_40 = CONCAT22(local_40._2_2_,(ushort)local_fc);
      break;
    case 0x60:
      local_118 = CONCAT22(local_118._2_2_,(undefined2)local_c);
      local_40 = CONCAT22(local_40._2_2_,(undefined2)local_c);
      break;
    default:
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
  }
  uVar5 = local_1c & 0xc00;
  if (uVar5 == 0) {
    uVar5 = FUN_5a009270(this,(ushort)local_a4);
    local_114 = CONCAT22(local_114._2_2_,
                         *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
                         *(short *)((local_a4 & 0xffff) * 6 + *(int *)((int)this + 0x10) +
                                   local_24 * 2));
  }
  else if (uVar5 == 0x400) {
    sVar2 = *(short *)((local_4c & 0xffff) * 6 + ((int)(local_10c + 1) % 3) * 2 +
                      *(int *)((int)this + 0x10));
    uVar5 = FUN_5a009270(this,(ushort)local_4c);
    local_114 = CONCAT22(local_114._2_2_,
                         sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2));
  }
  else {
    if (uVar5 != 0x800) {
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
    local_114 = CONCAT22(local_114._2_2_,
                         *(undefined2 *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2));
    psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    if ((local_a4 & 0xffff) == 0xffff) {
      sVar2 = *(short *)((local_4c & 0xffff) * 6 + ((int)(local_10c + 1) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_4c);
      uVar9 = sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2);
    }
    else {
      uVar5 = FUN_5a009270(this,(ushort)local_a4);
      uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
              *(short *)((local_a4 & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_24 * 2);
    }
    *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_114 & 0xffff) * 2) =
         *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2);
    *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = (undefined2)local_114;
    *(undefined4 *)((local_114 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + (uint)uVar9 * 0x20);
    *(undefined4 *)((local_114 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 4 + (uint)uVar9 * 0x20);
    *(undefined4 *)((local_114 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 8 + (uint)uVar9 * 0x20);
  }
  if (local_30 == 0) {
    local_3c = CONCAT22(local_3c._2_2_,0xffff);
  }
  else {
    uVar5 = local_1c & 0x3000;
    if (uVar5 == 0) {
      sVar2 = *(short *)((local_100 & 0xffff) * 6 + ((int)(local_128 + 1) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_100);
      local_3c = CONCAT22(local_3c._2_2_,
                          sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2));
    }
    else if (uVar5 == 0x1000) {
      sVar2 = *(short *)((local_14 & 0xffff) * 6 + ((int)(local_28 + 2) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_14);
      local_3c = CONCAT22(local_3c._2_2_,
                          sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2));
    }
    else {
      if (uVar5 != 0x2000) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
      local_3c = CONCAT22(local_3c._2_2_,
                          *(undefined2 *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2));
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      sVar2 = *(short *)((local_100 & 0xffff) * 6 + ((int)(local_128 + 1) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_100);
      uVar9 = sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_3c & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = (undefined2)local_3c;
      *(undefined4 *)((local_3c & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + (uint)uVar9 * 0x20);
      *(undefined4 *)((local_3c & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 4 + (uint)uVar9 * 0x20);
      *(undefined4 *)((local_3c & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 8 + (uint)uVar9 * 0x20);
    }
  }
  if (*(char *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x164)) == '\0') {
    uVar9 = *(ushort *)(*(int *)((int)this + 0xb8) + (local_34 & 0xffff) * 2);
    psVar1 = (short *)(*(int *)((int)this + 0xb8) + (local_34 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2) = uVar9;
    if (*(int *)((int)this + 0x160) != 0) {
      *(uint *)(*(int *)((int)this + 0x160) + *(int *)((int)this + 0x174) * 4) = (uint)uVar9;
      *(int *)((int)this + 0x174) = *(int *)((int)this + 0x174) + 1;
    }
    if (local_30 != 0) {
      uVar3 = *(ushort *)(*(int *)((int)this + 0xb8) + (local_a0 & 0xffff) * 2);
      local_5c = CONCAT22(local_5c._2_2_,uVar3);
      psVar1 = (short *)(*(int *)((int)this + 0xb8) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(ushort *)(*(int *)((int)this + 0x170) + *(int *)((int)this + 0xec) * 2) = uVar3;
      if (*(int *)((int)this + 0x160) != 0) {
        *(uint *)(*(int *)((int)this + 0x160) + *(int *)((int)this + 0x174) * 4) = (uint)uVar3;
        *(int *)((int)this + 0x174) = *(int *)((int)this + 0x174) + 1;
      }
    }
    *(undefined1 *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x164)) = 1;
  }
  else {
    uVar9 = *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2);
    if (local_30 != 0) {
      local_5c = CONCAT22(local_5c._2_2_,
                          *(undefined2 *)
                           (*(int *)((int)this + 0x170) + *(int *)((int)this + 0xec) * 2));
    }
  }
  _local_38 = CONCAT22(uStack_36,uVar9);
  psVar1 = (short *)(*(int *)((int)this + 0xbc) + (local_34 & 0xffff) * 2);
  *psVar1 = *psVar1 + 1;
  if (local_30 == 0) {
    local_5c = CONCAT22(local_5c._2_2_,0xffff);
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + 1;
  }
  else {
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (local_a0 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + 2;
  }
  *(short *)(*(int *)((int)this + 0x10) + (uint)uVar9 * 6) =
       (short)local_118 - *(short *)(*(int *)((int)this + 0xc0) + (local_34 & 0xffff) * 2);
  *(short *)(*(int *)((int)this + 0x10) + 2 + (uint)uVar9 * 6) =
       (short)local_11c - *(short *)(*(int *)((int)this + 0xc0) + (local_34 & 0xffff) * 2);
  *(short *)(*(int *)((int)this + 0x10) + 4 + (uint)uVar9 * 6) =
       (short)local_114 - *(short *)(*(int *)((int)this + 0xc0) + (local_34 & 0xffff) * 2);
  if ((local_4c & 0xffff) != 0xffff) {
    *(ushort *)
     ((local_4c & 0xffff) * 6 + ((int)(local_10c + 2) % 3) * 2 + *(int *)((int)this + 0xd8)) = uVar9
    ;
  }
  if ((local_a4 & 0xffff) != 0xffff) {
    *(ushort *)
     ((local_a4 & 0xffff) * 6 + ((int)(local_18 + 1) % 3) * 2 + *(int *)((int)this + 0xd8)) = uVar9;
  }
  *(undefined2 *)(*(int *)((int)this + 0xd8) + (uint)uVar9 * 6) = (undefined2)local_a4;
  *(undefined2 *)(*(int *)((int)this + 0xd8) + 2 + (uint)uVar9 * 6) = (undefined2)local_4c;
  *(undefined2 *)(*(int *)((int)this + 0xd8) + 4 + (uint)uVar9 * 6) = (undefined2)local_5c;
  if (local_30 != 0) {
    *(short *)(*(int *)((int)this + 0x10) + (local_5c & 0xffff) * 6) =
         (short)local_40 - *(short *)(*(int *)((int)this + 0xc0) + (local_a0 & 0xffff) * 2);
    *(short *)(*(int *)((int)this + 0x10) + 2 + (local_5c & 0xffff) * 6) =
         (short)local_3c - *(short *)(*(int *)((int)this + 0xc0) + (local_a0 & 0xffff) * 2);
    *(short *)(*(int *)((int)this + 0x10) + 4 + (local_5c & 0xffff) * 6) =
         (short)local_44 - *(short *)(*(int *)((int)this + 0xc0) + (local_a0 & 0xffff) * 2);
    if ((local_100 & 0xffff) != 0xffff) {
      *(undefined2 *)
       ((local_100 & 0xffff) * 6 + ((int)(local_128 + 2) % 3) * 2 + *(int *)((int)this + 0xd8)) =
           (undefined2)local_5c;
    }
    if ((local_14 & 0xffff) != 0xffff) {
      *(undefined2 *)
       ((local_14 & 0xffff) * 6 + ((int)(local_28 + 1) % 3) * 2 + *(int *)((int)this + 0xd8)) =
           (undefined2)local_5c;
    }
    *(undefined2 *)(*(int *)((int)this + 0xd8) + (local_5c & 0xffff) * 6) = (undefined2)local_100;
    *(ushort *)(*(int *)((int)this + 0xd8) + 2 + (local_5c & 0xffff) * 6) = uVar9;
    *(undefined2 *)(*(int *)((int)this + 0xd8) + 4 + (local_5c & 0xffff) * 6) = (undefined2)local_14
    ;
  }
  if ((local_50 & 0xffff) != 0xffff) {
    FUN_5a00cfe0(this,(ushort)local_50);
    *(float *)((local_50 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
    *(float *)((local_50 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
    *(float *)((local_50 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
    if ((local_f0 & 0xffff) == 0xffff) {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_50 & 0xffff) * 2) = (undefined2)local_50;
      local_f0 = CONCAT22(local_f0._2_2_,(undefined2)local_50);
    }
    else {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_50 & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2) = (undefined2)local_50;
    }
  }
  if ((local_120 & 0xffff) != 0xffff) {
    FUN_5a00cfe0(this,(ushort)local_120);
    *(float *)((local_120 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
    *(float *)((local_120 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
    *(float *)((local_120 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
    if ((local_f0 & 0xffff) == 0xffff) {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_120 & 0xffff) * 2) = (undefined2)local_120
      ;
      local_f0 = CONCAT22(local_f0._2_2_,(undefined2)local_120);
    }
    else {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_120 & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2) = (undefined2)local_120;
    }
  }
  local_ec = CONCAT22(local_ec._2_2_,0xffff);
  for (; local_48 <= local_60; local_48 = local_48 + 1) {
    puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_48);
    psVar1 = (short *)*puVar7;
    iVar4 = (int)psVar1 - *(int *)((int)this + 0x14);
    uVar5 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) + *psVar1;
    if ((uint)uVar9 != (local_ec & 0xffff)) {
      FUN_5a00cfe0(this,uVar9);
      *(float *)(*(int *)((int)this + 0x18) + (uint)uVar9 * 0x20) = local_f4;
      *(float *)(*(int *)((int)this + 0x18) + 4 + (uint)uVar9 * 0x20) = local_108;
      *(float *)(*(int *)((int)this + 0x18) + 8 + (uint)uVar9 * 0x20) = local_124;
      if ((local_f0 & 0xffff) == 0xffff) {
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
        local_f0 = CONCAT22(local_f0._2_2_,uVar9);
      }
      else {
        *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
             *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2);
        *(ushort *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2) = uVar9;
      }
    }
    local_ec = CONCAT22(local_ec._2_2_,uVar9);
  }
  local_8 = CONCAT22(local_8._2_2_,(undefined2)local_118);
  do {
    *(float *)((local_8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_54;
    *(float *)((local_8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_58;
    *(float *)((local_8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_9c;
    uVar9 = *(ushort *)(*(int *)((int)this + 0xd4) + (local_8 & 0xffff) * 2);
    local_8 = CONCAT22(local_8._2_2_,uVar9);
  } while ((local_118 & 0xffff) != (uint)uVar9);
  if (local_30 != 0) {
    puVar7 = (undefined4 *)((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
    puVar10 = local_e8;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar7 = (undefined4 *)((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
    puVar10 = local_c8;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  local_20 = 0;
  bVar11 = (local_1c & 0x80) == 0;
  bVar12 = (local_1c & 0x10) == 0;
  if ((bVar11) && (bVar12)) {
    local_20 = 1;
    FUN_5a00cdc0((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + 9);
    iVar4 = local_20 * 5;
    local_20 = local_20 + 1;
    FUN_5a00cdc0((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
  }
  else if (local_110 == 0) {
    if (bVar11) {
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18));
    }
    local_20 = 1;
    local_234 = local_118;
    if (!bVar11) {
      local_234 = local_11c;
    }
    local_234 = local_234 & 0xffff;
    FUN_5a00cd50((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),
                 *(int *)((int)this + 0x18) + local_234 * 0x20,(float *)(param_1 + 9));
  }
  else if (local_110 == 1) {
    pfVar8 = (float *)(param_1 + 9);
    if (bVar12) {
      iVar4 = (local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18);
      FUN_5a008ef0((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
      FUN_5a00cd50((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
    }
    else {
      iVar4 = (local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18);
      FUN_5a00cd50((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
      FUN_5a008ef0((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
    }
    local_20 = local_20 + 1;
  }
  else {
    if (local_110 != 2) {
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
    if (bVar12) {
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18));
    }
    local_20 = 1;
    local_22c = local_11c;
    if (!bVar12) {
      local_22c = local_118;
    }
    local_22c = local_22c & 0xffff;
    FUN_5a00cd50((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),
                 *(int *)((int)this + 0x18) + local_22c * 0x20,(float *)(param_1 + 9));
  }
  if (local_30 != 0) {
    bVar11 = (local_1c & 0x100) == 0;
    bVar12 = (local_1c & 0x20) == 0;
    bVar13 = (local_1c & 0x200) == 0;
    bVar14 = (local_1c & 0x40) == 0;
    if ((bVar11) && (bVar12)) {
      if (bVar13) {
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cdc0((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
      }
      if (bVar14) {
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cdc0((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
      }
    }
    else if (local_110 == 0) {
      if ((bVar13) && (bVar11)) {
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) = local_c8[3]
        ;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) = local_b8;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) = local_b4;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) = local_b0;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) = local_ac;
      }
      if (bVar14) {
        if (bVar11) {
          local_1fc = local_c8;
        }
        else {
          local_1fc = local_e8;
        }
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cd50((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_1fc,
                     (float *)(param_1 + iVar4 + 9));
      }
    }
    else if (local_110 == 1) {
      pfVar8 = (float *)(param_1 + local_20 * 5 + 9);
      if (bVar12) {
        if (bVar14) {
          FUN_5a008ef0((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_e8,pfVar8)
          ;
        }
        if (bVar13) {
          FUN_5a00cd50((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_e8,pfVar8)
          ;
        }
      }
      else {
        if (bVar13) {
          FUN_5a00cd50((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_c8,pfVar8)
          ;
        }
        if (bVar14) {
          FUN_5a008ef0((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_c8,pfVar8)
          ;
        }
      }
      if ((bVar13) || (bVar14)) {
        local_20 = local_20 + 1;
      }
    }
    else {
      if (local_110 != 2) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
      if ((bVar14) && (bVar12)) {
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) = local_e8[3]
        ;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) = local_d8;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) = local_d4;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) = local_d0;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) = local_cc;
      }
      if (bVar13) {
        if (bVar12) {
          local_1f8 = local_e8;
        }
        else {
          local_1f8 = local_c8;
        }
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cd50((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_1f8,
                     (float *)(param_1 + iVar4 + 9));
      }
    }
  }
  if ((local_1c & 0x800) != 0) {
    iVar4 = local_20 * 5;
    local_20 = local_20 + 1;
    FUN_5a00cdc0((local_114 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
  }
  if ((local_1c & 0x2000) != 0) {
    iVar4 = local_20 * 5;
    local_20 = local_20 + 1;
    FUN_5a00cdc0((local_3c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
  }
  FUN_5a00d140(local_98);
  return 0;
}



/* ==== FUN_5a00cd50 @ 5a00cd50 ==== 
 * signature: undefined __cdecl FUN_5a00cd50(int param_1, int param_2, float * param_3)
 * body: 5a00cd50-5a00cdb8
 */

void __cdecl FUN_5a00cd50(int param_1,int param_2,float *param_3)

{
  *(float *)(param_1 + 0xc) = *(float *)(param_2 + 0xc) + *param_3;
  *(float *)(param_1 + 0x10) = param_3[1] + *(float *)(param_2 + 0x10);
  *(float *)(param_1 + 0x14) = *(float *)(param_2 + 0x14) + param_3[2];
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) + param_3[3];
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) + param_3[4];
  return;
}



/* ==== FUN_5a00cdc0 @ 5a00cdc0 ==== 
 * signature: undefined __cdecl FUN_5a00cdc0(int param_1, undefined4 * param_2)
 * body: 5a00cdc0-5a00ce0a
 */

void __cdecl FUN_5a00cdc0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  *(undefined4 *)(param_1 + 0x18) = param_2[3];
  *(undefined4 *)(param_1 + 0x1c) = param_2[4];
  return;
}



/* ==== FUN_5a00ce10 @ 5a00ce10 ==== 
 * signature: uint __thiscall FUN_5a00ce10(void * this, ushort param_1, uint param_2, uint param_3)
 * body: 5a00ce10-5a00cf4a
 * note: Analyst-recovered code range 5a00cf2f-5a00cf33; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00cf2f-5a00cf33; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

uint __thiscall FUN_5a00ce10(void *this,ushort param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = FUN_5a008c00(this,*(short *)(*(int *)((int)this + 0x10) + (param_2 & 0xffff) * 6) +
                            *(short *)(*(int *)((int)this + 0xc0) + (param_3 & 0xffff) * 2));
  if (uVar1 == param_1) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_5a008c00(this,*(short *)(*(int *)((int)this + 0x10) + 2 + (param_2 & 0xffff) * 6) +
                              *(short *)(*(int *)((int)this + 0xc0) + (param_3 & 0xffff) * 2));
    if (uVar1 == param_1) {
      uVar2 = 1;
    }
    else {
      uVar1 = FUN_5a008c00(this,*(short *)(*(int *)((int)this + 0x10) + 4 + (param_2 & 0xffff) * 6)
                                + *(short *)(*(int *)((int)this + 0xc0) + (param_3 & 0xffff) * 2));
      if (uVar1 == param_1) {
        uVar2 = 2;
      }
      else {
        uVar2 = FUN_5a00cf50();
        uVar2 = uVar2 & 0xffff0000;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_5a00cf50 @ 5a00cf50 ==== 
 * signature: undefined __stdcall FUN_5a00cf50(void)
 * body: 5a00cf50-5a00cf65
 */

void FUN_5a00cf50(void)

{
  return;
}



/* ==== FUN_5a00cf70 @ 5a00cf70 ==== 
 * signature: short __stdcall FUN_5a00cf70(short param_1, short param_2, short param_3)
 * body: 5a00cf70-5a00cfd9
 */

short FUN_5a00cf70(short param_1,short param_2,short param_3)

{
  short sVar1;
  
  if (param_3 == 0) {
    sVar1 = param_1;
    if (param_2 != -1) {
      sVar1 = param_2;
    }
  }
  else {
    sVar1 = param_2;
    if (param_1 != -1) {
      sVar1 = param_1;
    }
  }
  return sVar1;
}



/* ==== FUN_5a00cfe0 @ 5a00cfe0 ==== 
 * signature: undefined __thiscall FUN_5a00cfe0(void * this, ushort param_1)
 * body: 5a00cfe0-5a00d083
 */

void __thiscall FUN_5a00cfe0(void *this,ushort param_1)

{
  ushort uVar1;
  undefined4 local_8;
  
  uVar1 = param_1;
  while (local_8 = (uint)uVar1, *(ushort *)(*(int *)((int)this + 0xd4) + local_8 * 2) != param_1) {
    uVar1 = *(ushort *)(*(int *)((int)this + 0xd4) + local_8 * 2);
  }
  *(undefined2 *)(*(int *)((int)this + 0xd4) + local_8 * 2) =
       *(undefined2 *)
        (*(int *)((int)this + 0xd4) +
        (uint)*(ushort *)(*(int *)((int)this + 0xd4) + local_8 * 2) * 2);
  return;
}



/* ==== FUN_5a00d090 @ 5a00d090 ==== 
 * signature: int * __thiscall FUN_5a00d090(void * this, int param_1)
 * body: 5a00d090-5a00d11a
 */

int * __thiscall FUN_5a00d090(void *this,int param_1)

{
  LPVOID pvVar1;
  
  *(undefined4 *)((int)this + 0x34) = 0;
  if (param_1 < 0xb) {
    *(undefined4 *)this = 10;
    *(int *)((int)this + 4) = (int)this + 0xc;
  }
  else {
    *(int *)this = param_1;
    pvVar1 = FUN_5a001150(param_1 << 2);
    *(LPVOID *)((int)this + 4) = pvVar1;
    if (*(int *)((int)this + 4) == 0) {
      *(undefined4 *)((int)this + 0x34) = 0x8007000e;
      return this;
    }
  }
  *(int *)((int)this + 8) = param_1;
  return this;
}



/* ==== FUN_5a00d120 @ 5a00d120 ==== 
 * signature: undefined4 __fastcall FUN_5a00d120(int param_1)
 * body: 5a00d120-5a00d13b
 */

undefined4 __fastcall FUN_5a00d120(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



/* ==== FUN_5a00d140 @ 5a00d140 ==== 
 * signature: undefined __fastcall FUN_5a00d140(int * param_1)
 * body: 5a00d140-5a00d17c
 */

void __fastcall FUN_5a00d140(int *param_1)

{
  if (*param_1 != 10) {
    FUN_5a001180((LPVOID)param_1[1]);
  }
  return;
}



/* ==== FUN_5a00d180 @ 5a00d180 ==== 
 * signature: undefined4 __fastcall FUN_5a00d180(int param_1)
 * body: 5a00d180-5a00d19b
 */

undefined4 __fastcall FUN_5a00d180(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_5a00d1a0 @ 5a00d1a0 ==== 
 * signature: undefined __thiscall FUN_5a00d1a0(void * this, int param_1)
 * body: 5a00d1a0-5a00d22e
 */

void __thiscall FUN_5a00d1a0(void *this,int param_1)

{
  LPVOID pvVar1;
  
  if (*(int *)this < param_1) {
    if (*(int *)this != 10) {
      FUN_5a001180(*(LPVOID *)((int)this + 4));
    }
    *(int *)this = param_1;
    pvVar1 = FUN_5a001150(param_1 << 2);
    *(LPVOID *)((int)this + 4) = pvVar1;
    if (*(int *)((int)this + 4) == 0) {
      *(undefined4 *)((int)this + 0x34) = 0x8007000e;
      return;
    }
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_5a00d230 @ 5a00d230 ==== 
 * signature: void * __thiscall FUN_5a00d230(void * this, undefined4 * param_1)
 * body: 5a00d230-5a00d268
 */

void * __thiscall FUN_5a00d230(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5a00d270(this,1);
  *(undefined4 *)(*(int *)((int)this + 4) + iVar1 * 4) = *param_1;
  return this;
}



/* ==== FUN_5a00d270 @ 5a00d270 ==== 
 * signature: undefined4 __thiscall FUN_5a00d270(void * this, int param_1)
 * body: 5a00d270-5a00d2a5
 */

undefined4 __thiscall FUN_5a00d270(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  FUN_5a00d2b0(this,*(int *)((int)this + 8) + param_1);
  return uVar1;
}



/* ==== FUN_5a00d2b0 @ 5a00d2b0 ==== 
 * signature: undefined __thiscall FUN_5a00d2b0(void * this, int param_1)
 * body: 5a00d2b0-5a00d2ea
 */

void __thiscall FUN_5a00d2b0(void *this,int param_1)

{
  if (*(int *)this < param_1) {
    FUN_5a00d340(this,param_1);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_5a00d2f0 @ 5a00d2f0 ==== 
 * signature: int __thiscall FUN_5a00d2f0(void * this, int param_1)
 * body: 5a00d2f0-5a00d31f
 */

int __thiscall FUN_5a00d2f0(void *this,int param_1)

{
  FUN_5a00d320();
  return *(int *)((int)this + 4) + param_1 * 4;
}



/* ==== FUN_5a00d320 @ 5a00d320 ==== 
 * signature: undefined __stdcall FUN_5a00d320(void)
 * body: 5a00d320-5a00d337
 */

void FUN_5a00d320(void)

{
  return;
}



/* ==== FUN_5a00d340 @ 5a00d340 ==== 
 * signature: undefined __thiscall FUN_5a00d340(void * this, int param_1)
 * body: 5a00d340-5a00d387
 */

void __thiscall FUN_5a00d340(void *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = __ftol();
  iVar1 = (int)lVar2 + 3;
  if (iVar1 <= param_1) {
    iVar1 = param_1;
  }
  FUN_5a00d390(this,iVar1);
  return;
}



/* ==== FUN_5a00d390 @ 5a00d390 ==== 
 * signature: undefined __thiscall FUN_5a00d390(void * this, int param_1)
 * body: 5a00d390-5a00d479
 */

void __thiscall FUN_5a00d390(void *this,int param_1)

{
  LPVOID local_c;
  int local_8;
  
  if (param_1 < 0xb) {
    if (*(int *)this == 10) {
      return;
    }
    local_c = (LPVOID)((int)this + 0xc);
  }
  else {
    local_c = FUN_5a001150(param_1 << 2);
    if (local_c == (LPVOID)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0x8007000e;
      return;
    }
  }
  for (local_8 = 0; local_8 < *(int *)((int)this + 8); local_8 = local_8 + 1) {
    *(undefined4 *)((int)local_c + local_8 * 4) =
         *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
  }
  if (*(int *)this != 10) {
    FUN_5a001180(*(LPVOID *)((int)this + 4));
  }
  *(LPVOID *)((int)this + 4) = local_c;
  if (param_1 < 0xb) {
    param_1 = 10;
  }
  *(int *)this = param_1;
  return;
}



/* ==== FUN_5a00d480 @ 5a00d480 ==== 
 * signature: undefined __cdecl FUN_5a00d480(int param_1, int param_2, float * param_3)
 * body: 5a00d480-5a00d4e8
 */

void __cdecl FUN_5a00d480(int param_1,int param_2,float *param_3)

{
  *(float *)(param_1 + 0xc) = *(float *)(param_2 + 0xc) - *param_3;
  *(float *)(param_1 + 0x10) = *(float *)(param_2 + 0x10) - param_3[1];
  *(float *)(param_1 + 0x14) = *(float *)(param_2 + 0x14) - param_3[2];
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) - param_3[3];
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) - param_3[4];
  return;
}



/* ==== FUN_5a00d4f0 @ 5a00d4f0 ==== 
 * signature: undefined __cdecl FUN_5a00d4f0(int param_1, int param_2, int param_3, float param_4, float param_5)
 * body: 5a00d4f0-5a00d6a2
 */

void __cdecl FUN_5a00d4f0(int param_1,int param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  if (((*(float *)(param_3 + 0xc) == *(float *)(param_2 + 0xc)) &&
      (*(float *)(param_3 + 0x10) == *(float *)(param_2 + 0x10))) &&
     (*(float *)(param_3 + 0x14) == *(float *)(param_2 + 0x14))) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    *(float *)(param_1 + 0xc) =
         *(float *)(param_2 + 0xc) * param_4 + *(float *)(param_3 + 0xc) * param_5;
    *(float *)(param_1 + 0x10) =
         *(float *)(param_2 + 0x10) * param_4 + *(float *)(param_3 + 0x10) * param_5;
    *(float *)(param_1 + 0x14) =
         *(float *)(param_2 + 0x14) * param_4 + *(float *)(param_3 + 0x14) * param_5;
    fVar2 = (float10)FUN_5a00d6b0(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
                                  *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
                                  *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14));
    fVar1 = (float)fVar2;
    if (fVar2 != (float10)0.0) {
      if (DAT_5a01820c == 0) {
        fVar2 = (float10)*(float *)(param_1 + 0xc) / (float10)fVar1;
      }
      else {
        __adj_fdiv_m32((uint)fVar1);
        fVar2 = extraout_ST0;
      }
      *(float *)(param_1 + 0xc) = (float)fVar2;
      if (DAT_5a01820c == 0) {
        fVar2 = (float10)*(float *)(param_1 + 0x10) / (float10)fVar1;
      }
      else {
        __adj_fdiv_m32((uint)fVar1);
        fVar2 = extraout_ST0_00;
      }
      *(float *)(param_1 + 0x10) = (float)fVar2;
      if (DAT_5a01820c == 0) {
        fVar2 = (float10)*(float *)(param_1 + 0x14) / (float10)fVar1;
      }
      else {
        __adj_fdiv_m32((uint)fVar1);
        fVar2 = extraout_ST0_01;
      }
      *(float *)(param_1 + 0x14) = (float)fVar2;
    }
  }
  *(float *)(param_1 + 0x18) =
       *(float *)(param_2 + 0x18) * param_4 + *(float *)(param_3 + 0x18) * param_5;
  *(float *)(param_1 + 0x1c) =
       *(float *)(param_2 + 0x1c) * param_4 + *(float *)(param_3 + 0x1c) * param_5;
  return;
}



/* ==== FUN_5a00d6b0 @ 5a00d6b0 ==== 
 * signature: undefined __cdecl FUN_5a00d6b0(float param_1)
 * body: 5a00d6b0-5a00d6d0
 */

void __cdecl FUN_5a00d6b0(float param_1)

{
  FUN_5a0112f0(SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20));
  return;
}



/* ==== FUN_5a00d6e0 @ 5a00d6e0 ==== 
 * signature: int __thiscall FUN_5a00d6e0(void * this, int param_1)
 * body: 5a00d6e0-5a00f1ce
 * note: Analyst-recovered code range 5a00ee03-5a00ee07; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00ee03-5a00ee07; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

int __thiscall FUN_5a00d6e0(void *this,int param_1)

{
  short *psVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 local_198 [2];
  int local_194;
  ushort local_190;
  undefined2 uStack_18e;
  ushort local_18c;
  undefined2 uStack_18a;
  ushort local_188;
  undefined2 uStack_186;
  ushort local_184;
  undefined2 uStack_182;
  ushort local_180;
  undefined2 uStack_17e;
  ushort local_17c;
  undefined2 uStack_17a;
  ushort local_178;
  undefined2 uStack_176;
  ushort local_174;
  undefined2 uStack_172;
  undefined1 local_170 [12];
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  int local_134;
  ushort *local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  short local_120;
  float local_11c;
  uint local_118;
  uint local_114;
  int local_110 [9];
  uint local_ec;
  float local_e8;
  uint local_e4;
  undefined4 local_e0;
  ushort local_dc;
  undefined2 uStack_da;
  float local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8 [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8 [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  ushort *local_78;
  float local_74;
  int local_70;
  float local_6c;
  uint local_68;
  float local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  short local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_28 = (uint)*(ushort *)(param_1 + 6);
  local_ec = (local_28 & 0xc) >> 2;
  local_e0 = 1;
  bVar3 = *(ushort *)(param_1 + 4) < 2;
  if (bVar3) {
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (uint)*(ushort *)(param_1 + 8) * 2);
    *psVar1 = *psVar1 + -1;
    uVar4 = *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2);
    local_80 = CONCAT22(local_80._2_2_,0xffff);
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + -1;
  }
  else {
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (uint)*(ushort *)(param_1 + 8) * 2);
    *psVar1 = *psVar1 + -1;
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (uint)*(ushort *)(param_1 + 10) * 2);
    *psVar1 = *psVar1 + -1;
    local_80 = CONCAT22(local_80._2_2_,
                        *(undefined2 *)
                         (*(int *)((int)this + 0x170) + *(int *)((int)this + 0xec) * 2));
    uVar4 = *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2);
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + -2;
  }
  local_34 = (uint)!bVar3;
  local_50 = CONCAT22(local_50._2_2_,uVar4);
  uVar8 = *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 8) * 2) +
          *(short *)(*(int *)((int)this + 0x10) + (uint)uVar4 * 6);
  local_128 = CONCAT22(local_128._2_2_,uVar8);
  local_124 = CONCAT22(local_124._2_2_,
                       *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 8) * 2) +
                       *(short *)(*(int *)((int)this + 0x10) + 2 + (uint)uVar4 * 6));
  local_120 = *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 8) * 2) +
              *(short *)(*(int *)((int)this + 0x10) + 4 + (uint)uVar4 * 6);
  if (local_34 == 0) {
    local_4c = CONCAT22(local_4c._2_2_,0xffff);
    local_48 = CONCAT22(local_48._2_2_,0xffff);
    local_44 = -1;
  }
  else {
    local_4c = CONCAT22(local_4c._2_2_,
                        *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 10) * 2)
                        + *(short *)(*(int *)((int)this + 0x10) + (local_80 & 0xffff) * 6));
    local_48 = CONCAT22(local_48._2_2_,
                        *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 10) * 2)
                        + *(short *)(*(int *)((int)this + 0x10) + 4 + (local_80 & 0xffff) * 6));
    local_44 = *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 10) * 2) +
               *(short *)(*(int *)((int)this + 0x10) + 2 + (local_80 & 0xffff) * 6);
  }
  uVar4 = FUN_5a008c00(this,uVar8);
  local_88 = CONCAT22(local_88._2_2_,uVar4);
  uVar4 = FUN_5a008c00(this,(ushort)local_124);
  _local_dc = CONCAT22(uStack_da,uVar4);
  local_d8 = *(float *)((uint)uVar4 * 0x20 + *(int *)((int)this + 0x18));
  local_e8 = *(float *)((uint)uVar4 * 0x20 + 4 + *(int *)((int)this + 0x18));
  local_11c = *(float *)((uint)uVar4 * 0x20 + 8 + *(int *)((int)this + 0x18));
  sVar2 = *(short *)(*(int *)((int)this + 0xd8) + 2 + (local_50 & 0xffff) * 6);
  local_5c = CONCAT22(local_5c._2_2_,sVar2);
  local_84 = CONCAT22(local_84._2_2_,
                      *(undefined2 *)(*(int *)((int)this + 0xd8) + (local_50 & 0xffff) * 6));
  if (sVar2 == -1) {
    local_d0 = CONCAT22(local_d0._2_2_,0xffff);
  }
  else {
    FUN_5a0090e0(this,(ushort)local_88,local_5c,&local_24,(short *)&local_d0);
  }
  if ((local_84 & 0xffff) == 0xffff) {
    local_10 = CONCAT22(local_10._2_2_,0xffff);
  }
  else {
    FUN_5a0091f0(this,(ushort)_local_dc,local_84,&local_14,&local_30,(int *)&local_20);
    uVar5 = FUN_5a009270(this,(ushort)local_84);
    local_2c = CONCAT22(local_2c._2_2_,(short)uVar5);
    local_10 = CONCAT22(local_10._2_2_,
                        *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) + *local_20);
  }
  if (local_34 == 0) {
    local_d4 = CONCAT22(local_d4._2_2_,0xffff);
    local_18 = CONCAT22(local_18._2_2_,0xffff);
    local_cc = CONCAT22(local_cc._2_2_,0xffff);
    local_c = CONCAT22(local_c._2_2_,0xffff);
  }
  else {
    sVar2 = *(short *)(*(int *)((int)this + 0xd8) + (local_80 & 0xffff) * 6);
    local_d4 = CONCAT22(local_d4._2_2_,sVar2);
    local_18 = CONCAT22(local_18._2_2_,
                        *(undefined2 *)(*(int *)((int)this + 0xd8) + 4 + (local_80 & 0xffff) * 6));
    if (sVar2 == -1) {
      local_cc = CONCAT22(local_cc._2_2_,0xffff);
    }
    else {
      FUN_5a008fb0(this,(ushort)_local_dc,local_d4,&local_118,(short *)&local_cc);
    }
    if ((local_18 & 0xffff) == 0xffff) {
      local_c = CONCAT22(local_c._2_2_,0xffff);
    }
    else {
      FUN_5a009040(this,(ushort)local_88,local_18,&local_68,(short *)&local_c);
    }
  }
  if (((local_d0 & 0xffff) == (local_128 & 0xffff)) && ((local_10 & 0xffff) == (local_124 & 0xffff))
     ) {
    local_40 = 1;
  }
  else {
    local_40 = 0;
  }
  if (((local_c & 0xffff) == (local_4c & 0xffff)) && ((local_cc & 0xffff) == (local_48 & 0xffff))) {
    local_7c = 1;
  }
  else {
    local_7c = 0;
  }
  if ((local_5c & 0xffff) != 0xffff) {
    *(undefined2 *)((local_5c & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_24 * 2) =
         (undefined2)local_84;
  }
  if ((local_84 & 0xffff) != 0xffff) {
    *(undefined2 *)
     ((local_84 & 0xffff) * 6 + ((int)(local_14 + 1) % 3) * 2 + *(int *)((int)this + 0xd8)) =
         (undefined2)local_5c;
  }
  if ((local_d4 & 0xffff) != 0xffff) {
    *(undefined2 *)
     ((local_d4 & 0xffff) * 6 + ((int)(local_118 + 2) % 3) * 2 + *(int *)((int)this + 0xd8)) =
         (undefined2)local_18;
  }
  if ((local_18 & 0xffff) != 0xffff) {
    *(undefined2 *)((local_18 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_68 * 2) =
         (undefined2)local_d4;
  }
  local_58 = CONCAT22(local_58._2_2_,(undefined2)local_84);
  local_e4 = CONCAT22(local_e4._2_2_,(undefined2)local_d4);
  local_1c = local_14;
  local_3c = local_30;
  local_114 = local_118;
  local_78 = local_20;
  if (local_40 != 0) {
    do {
      *local_78 = (short)local_d0 - *(short *)(*(int *)((int)this + 0xc0) + (local_2c & 0xffff) * 2)
      ;
      if ((local_58 & 0xffff) == (local_e4 & 0xffff)) {
        local_e4 = CONCAT22(local_e4._2_2_,0xffff);
        local_58 = CONCAT22(local_58._2_2_,0xffff);
        break;
      }
      uVar4 = *(ushort *)((local_58 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_3c * 2);
      local_58 = CONCAT22(local_58._2_2_,uVar4);
      if (uVar4 == 0xffff) break;
      uVar5 = FUN_5a009270(this,uVar4);
      local_2c = CONCAT22(local_2c._2_2_,(short)uVar5);
      FUN_5a0091f0(this,(ushort)_local_dc,local_58,&local_1c,&local_3c,(int *)&local_78);
    } while ((local_10 & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_2c & 0xffff) * 2) ==
             (uint)*local_78);
  }
  if (((local_e4 & 0xffff) != 0xffff) && (local_7c != 0)) {
    local_130 = (ushort *)(local_114 * 2 + (local_e4 & 0xffff) * 6 + *(int *)((int)this + 0x10));
    uVar5 = FUN_5a009270(this,(ushort)local_e4);
    local_12c = CONCAT22(local_12c._2_2_,(short)uVar5);
    do {
      *local_130 = (short)local_c -
                   *(short *)(*(int *)((int)this + 0xc0) + (local_12c & 0xffff) * 2);
      if ((local_e4 & 0xffff) == (local_58 & 0xffff)) {
        local_e4 = CONCAT22(local_e4._2_2_,0xffff);
        local_58 = CONCAT22(local_58._2_2_,0xffff);
        break;
      }
      sVar2 = *(short *)((local_e4 & 0xffff) * 6 + ((int)(local_114 + 1) % 3) * 2 +
                        *(int *)((int)this + 0xd8));
      local_e4 = CONCAT22(local_e4._2_2_,sVar2);
      if (sVar2 == -1) break;
      FUN_5a009180(this,(ushort)_local_dc,local_e4,&local_114,(int *)&local_130);
      uVar5 = FUN_5a009270(this,(ushort)local_e4);
      local_12c = CONCAT22(local_12c._2_2_,(short)uVar5);
    } while ((local_cc & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) ==
             (uint)*local_130);
  }
  FUN_5a00f1d0(local_110,0);
  local_194 = FUN_5a00f260((int)local_110);
  local_38 = local_194;
  if (local_194 < 0) {
    FUN_5a00f280(local_110);
  }
  else if ((local_58 & 0xffff) == 0xffff) {
LAB_5a00e238:
    local_70 = 0;
    while (iVar6 = FUN_5a00f2c0((int)local_110), local_70 < iVar6) {
      puVar7 = (ushort *)FUN_5a00f3a0(local_110,local_70);
      local_138 = CONCAT22(local_138._2_2_,*puVar7);
      FUN_5a00cfe0(this,*puVar7);
      *(undefined4 *)((local_138 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_88 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_138 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_88 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_138 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_88 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18));
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_138 & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_88 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_88 & 0xffff) * 2) = (undefined2)local_138;
      local_70 = local_70 + 1;
    }
    if (local_ec == 0) {
      local_64 = local_d8 - *(float *)(param_1 + 0x18);
      local_6c = local_e8 - *(float *)(param_1 + 0x1c);
      local_74 = local_11c - *(float *)(param_1 + 0x20);
    }
    else if (local_ec == 1) {
      local_64 = (local_d8 - *(float *)(param_1 + 0xc)) - *(float *)(param_1 + 0x18);
      local_6c = (local_e8 - *(float *)(param_1 + 0x10)) - *(float *)(param_1 + 0x1c);
      local_74 = (local_11c - *(float *)(param_1 + 0x14)) - *(float *)(param_1 + 0x20);
    }
    else {
      if (local_ec != 2) {
        FUN_5a00f280(local_110);
        return -0x7789fcdb;
      }
      local_64 = *(float *)((local_88 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) -
                 *(float *)(param_1 + 0x18);
      local_6c = *(float *)((local_88 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) -
                 *(float *)(param_1 + 0x1c);
      local_74 = *(float *)((local_88 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) -
                 *(float *)(param_1 + 0x20);
    }
    local_8 = CONCAT22(local_8._2_2_,(undefined2)local_88);
    do {
      *(float *)((local_8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_64;
      *(float *)((local_8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_6c;
      *(float *)((local_8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_74;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xd4) + (local_8 & 0xffff) * 2);
      local_8 = CONCAT22(local_8._2_2_,uVar4);
    } while ((local_88 & 0xffff) != (uint)uVar4);
    if (local_34 != 0) {
      puVar9 = (undefined4 *)((local_48 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
      puVar10 = local_c8;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar9 = (undefined4 *)(*(int *)((int)this + 0x18) + (local_4c & 0xffff) * 0x20);
      puVar10 = local_a8;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
    }
    local_54 = 0;
    local_140 = (uint)((local_28 & 0x80) == 0);
    local_13c = (uint)((local_28 & 0x10) == 0);
    if ((local_140 == 0) || (local_13c == 0)) {
      if (local_ec == 0) {
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_124 & 0xffff) * 0x20);
      }
      else if (local_ec == 1) {
        FUN_5a00d480(*(int *)((int)this + 0x18) + (local_128 & 0xffff) * 0x20,
                     *(int *)((int)this + 0x18) + (local_124 & 0xffff) * 0x20,
                     (float *)(param_1 + 0x24));
        if (local_40 == 0) {
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_128 & 0xffff) * 0x20);
        }
      }
      else {
        if (local_ec != 2) {
          FUN_5a00f280(local_110);
          return -0x7789fcdb;
        }
        if (local_40 == 0) {
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_128 & 0xffff) * 0x20);
        }
      }
    }
    else {
      local_54 = 1;
    }
    if (local_34 != 0) {
      local_150 = (uint)((local_28 & 0x100) == 0);
      local_14c = (uint)((local_28 & 0x20) == 0);
      local_148 = (uint)((local_28 & 0x200) == 0);
      local_144 = (uint)((local_28 & 0x40) == 0);
      if (((local_54 != 0) || (local_144 != 0)) || (local_148 != 0)) {
        if (local_ec == 0) {
          if (local_14c == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_4c & 0xffff) * 0x20) =
                 local_c8[3];
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_4c & 0xffff) * 0x20) =
                 local_b8;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_4c & 0xffff) * 0x20) =
                 local_b4;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_4c & 0xffff) * 0x20) =
                 local_b0;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_4c & 0xffff) * 0x20) =
                 local_ac;
          }
        }
        else if (local_ec == 1) {
          FUN_5a00d4f0((int)local_170,(int)local_a8,(int)local_c8,0.5,0.5);
          if (local_14c == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_4c & 0xffff) * 0x20) =
                 local_164;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_4c & 0xffff) * 0x20) =
                 local_160;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_4c & 0xffff) * 0x20) =
                 local_15c;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_4c & 0xffff) * 0x20) =
                 local_158;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_4c & 0xffff) * 0x20) =
                 local_154;
          }
          if ((local_150 == 0) && (local_7c == 0)) {
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
                 local_164;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
                 local_160;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
                 local_15c;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
                 local_158;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
                 local_154;
          }
        }
        else {
          if (local_ec != 2) {
            FUN_5a00f280(local_110);
            return -0x7789fcdb;
          }
          if ((local_150 == 0) && (local_7c == 0)) {
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
                 local_a8[3];
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
                 local_98;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
                 local_94;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
                 local_90;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
                 local_8c;
          }
        }
      }
    }
    if ((local_34 != 0) && ((local_28 & 0x2000) != 0)) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      _local_174 = CONCAT22(uStack_172,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if ((local_28 & 0x800) != 0) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      _local_178 = CONCAT22(uStack_176,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if ((local_34 != 0) && ((local_28 & 0x60) == 0)) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      _local_17c = CONCAT22(uStack_17a,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (((local_28 & 0x10) == 0) && (((local_28 & 0x40) == 0 || ((local_28 & 0x20) == 0)))) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      _local_180 = CONCAT22(uStack_17e,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if ((local_34 != 0) && ((local_28 & 0x300) == 0)) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      _local_184 = CONCAT22(uStack_182,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (((local_28 & 0x80) == 0) && (((local_28 & 0x200) == 0 || ((local_28 & 0x100) == 0)))) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      _local_188 = CONCAT22(uStack_186,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (((local_28 & 0x80) == 0) || ((local_28 & 0x10) == 0)) {
      local_60 = 0;
    }
    else {
      local_60 = 1;
    }
    if ((((local_34 != 0) && ((local_28 & 0x100) != 0)) && ((local_28 & 0x20) != 0)) &&
       ((local_60 == 0 || ((local_28 & 0x200) == 0)))) {
      uVar5 = FUN_5a009270(this,(ushort)local_d4);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      _local_18c = CONCAT22(uStack_18a,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (local_60 != 0) {
      uVar5 = FUN_5a009270(this,(ushort)local_84);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      _local_190 = CONCAT22(uStack_18e,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    FUN_5a00f280(local_110);
    local_194 = 0;
  }
  else {
    while( true ) {
      local_134 = (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_2c & 0xffff) * 2) +
                  (uint)*local_78;
      local_198[0] = (undefined2)local_134;
      FUN_5a00f2e0(local_110,local_198);
      local_194 = FUN_5a00f260((int)local_110);
      local_38 = local_194;
      if (local_194 < 0) break;
      if ((local_58 & 0xffff) == (local_e4 & 0xffff)) {
        local_e4 = CONCAT22(local_e4._2_2_,0xffff);
        local_58 = CONCAT22(local_58._2_2_,0xffff);
        goto LAB_5a00e238;
      }
      uVar4 = *(ushort *)((local_58 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_3c * 2);
      local_58 = CONCAT22(local_58._2_2_,uVar4);
      if (uVar4 == 0xffff) goto LAB_5a00e238;
      uVar5 = FUN_5a009270(this,uVar4);
      local_2c = CONCAT22(local_2c._2_2_,(short)uVar5);
      FUN_5a0091f0(this,(ushort)_local_dc,local_58,&local_1c,&local_3c,(int *)&local_78);
    }
    FUN_5a00f280(local_110);
  }
  return local_194;
}



/* ==== FUN_5a00f1d0 @ 5a00f1d0 ==== 
 * signature: int * __thiscall FUN_5a00f1d0(void * this, int param_1)
 * body: 5a00f1d0-5a00f259
 */

int * __thiscall FUN_5a00f1d0(void *this,int param_1)

{
  LPVOID pvVar1;
  
  *(undefined4 *)((int)this + 0x20) = 0;
  if (param_1 < 0xb) {
    *(undefined4 *)this = 10;
    *(int *)((int)this + 4) = (int)this + 0xc;
  }
  else {
    *(int *)this = param_1;
    pvVar1 = FUN_5a001150(param_1 * 2);
    *(LPVOID *)((int)this + 4) = pvVar1;
    if (*(int *)((int)this + 4) == 0) {
      *(undefined4 *)((int)this + 0x20) = 0x8007000e;
      return this;
    }
  }
  *(int *)((int)this + 8) = param_1;
  return this;
}



/* ==== FUN_5a00f260 @ 5a00f260 ==== 
 * signature: undefined4 __fastcall FUN_5a00f260(int param_1)
 * body: 5a00f260-5a00f27b
 */

undefined4 __fastcall FUN_5a00f260(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



/* ==== FUN_5a00f280 @ 5a00f280 ==== 
 * signature: undefined __fastcall FUN_5a00f280(int * param_1)
 * body: 5a00f280-5a00f2bc
 */

void __fastcall FUN_5a00f280(int *param_1)

{
  if (*param_1 != 10) {
    FUN_5a001180((LPVOID)param_1[1]);
  }
  return;
}



/* ==== FUN_5a00f2c0 @ 5a00f2c0 ==== 
 * signature: undefined4 __fastcall FUN_5a00f2c0(int param_1)
 * body: 5a00f2c0-5a00f2db
 */

undefined4 __fastcall FUN_5a00f2c0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_5a00f2e0 @ 5a00f2e0 ==== 
 * signature: void * __thiscall FUN_5a00f2e0(void * this, undefined2 * param_1)
 * body: 5a00f2e0-5a00f31a
 */

void * __thiscall FUN_5a00f2e0(void *this,undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5a00f320(this,1);
  *(undefined2 *)(*(int *)((int)this + 4) + iVar1 * 2) = *param_1;
  return this;
}



/* ==== FUN_5a00f320 @ 5a00f320 ==== 
 * signature: undefined4 __thiscall FUN_5a00f320(void * this, int param_1)
 * body: 5a00f320-5a00f355
 */

undefined4 __thiscall FUN_5a00f320(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  FUN_5a00f360(this,*(int *)((int)this + 8) + param_1);
  return uVar1;
}



/* ==== FUN_5a00f360 @ 5a00f360 ==== 
 * signature: undefined __thiscall FUN_5a00f360(void * this, int param_1)
 * body: 5a00f360-5a00f39a
 */

void __thiscall FUN_5a00f360(void *this,int param_1)

{
  if (*(int *)this < param_1) {
    FUN_5a00f3f0(this,param_1);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_5a00f3a0 @ 5a00f3a0 ==== 
 * signature: int __thiscall FUN_5a00f3a0(void * this, int param_1)
 * body: 5a00f3a0-5a00f3cf
 */

int __thiscall FUN_5a00f3a0(void *this,int param_1)

{
  FUN_5a00f3d0();
  return *(int *)((int)this + 4) + param_1 * 2;
}



/* ==== FUN_5a00f3d0 @ 5a00f3d0 ==== 
 * signature: undefined __stdcall FUN_5a00f3d0(void)
 * body: 5a00f3d0-5a00f3e7
 */

void FUN_5a00f3d0(void)

{
  return;
}



/* ==== FUN_5a00f3f0 @ 5a00f3f0 ==== 
 * signature: undefined __thiscall FUN_5a00f3f0(void * this, int param_1)
 * body: 5a00f3f0-5a00f437
 */

void __thiscall FUN_5a00f3f0(void *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = __ftol();
  iVar1 = (int)lVar2 + 3;
  if (iVar1 <= param_1) {
    iVar1 = param_1;
  }
  FUN_5a00f440(this,iVar1);
  return;
}



/* ==== FUN_5a00f440 @ 5a00f440 ==== 
 * signature: undefined __thiscall FUN_5a00f440(void * this, int param_1)
 * body: 5a00f440-5a00f52a
 */

void __thiscall FUN_5a00f440(void *this,int param_1)

{
  LPVOID local_c;
  int local_8;
  
  if (param_1 < 0xb) {
    if (*(int *)this == 10) {
      return;
    }
    local_c = (LPVOID)((int)this + 0xc);
  }
  else {
    local_c = FUN_5a001150(param_1 * 2);
    if (local_c == (LPVOID)0x0) {
      *(undefined4 *)((int)this + 0x20) = 0x8007000e;
      return;
    }
  }
  for (local_8 = 0; local_8 < *(int *)((int)this + 8); local_8 = local_8 + 1) {
    *(undefined2 *)((int)local_c + local_8 * 2) =
         *(undefined2 *)(*(int *)((int)this + 4) + local_8 * 2);
  }
  if (*(int *)this != 10) {
    FUN_5a001180(*(LPVOID *)((int)this + 4));
  }
  *(LPVOID *)((int)this + 4) = local_c;
  if (param_1 < 0xb) {
    param_1 = 10;
  }
  *(int *)this = param_1;
  return;
}



/* ==== FUN_5a00f530 @ 5a00f530 ==== 
 * signature: undefined4 __cdecl FUN_5a00f530(float * param_1, float * param_2, float * param_3, float * param_4)
 * body: 5a00f530-5a00f5da
 */

undefined4 __cdecl FUN_5a00f530(float *param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  fVar2 = FUN_5a00f5e0(param_1,param_2);
  if (fVar2 <= (float10)0.0001) {
    fVar3 = FUN_5a00f5e0(param_2,param_3);
    fVar4 = FUN_5a00f5e0(param_1 + 3,param_2);
    if (DAT_5a01820c == 0) {
      fVar2 = (fVar4 + (float10)(float)-fVar3) / (float10)(float)fVar2;
    }
    else {
      __adj_fdiv_m32((uint)(float)fVar2);
      fVar2 = extraout_ST0;
    }
    *param_4 = (float)-fVar2;
    if (0.0 <= *param_4) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_5a00f5e0 @ 5a00f5e0 ==== 
 * signature: float10 __cdecl FUN_5a00f5e0(float * param_1, float * param_2)
 * body: 5a00f5e0-5a00f615
 */

float10 __cdecl FUN_5a00f5e0(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[2] * (float10)param_1[2] + (float10)param_2[1] * (float10)param_1[1];
}



/* ==== FUN_5a00f620 @ 5a00f620 ==== 
 * signature: undefined1 __cdecl FUN_5a00f620(float * param_1, float * param_2, float * param_3, float param_4)
 * body: 5a00f620-5a00fceb
 * note: Analyst-recovered code range 5a00fcdb-5a00fcdf; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00fcdb-5a00fcdf; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined1 __cdecl FUN_5a00f620(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 uVar8;
  char cVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  double dVar11;
  float local_18;
  
  dVar11 = _fabs((double)*param_3);
  local_18 = (float)dVar11;
  dVar11 = _fabs((double)param_3[1]);
  cVar9 = (double)local_18 < dVar11;
  if ((bool)cVar9) {
    dVar11 = _fabs((double)param_3[1]);
    local_18 = (float)dVar11;
  }
  dVar11 = _fabs((double)param_3[2]);
  if ((double)local_18 < dVar11) {
    cVar9 = '\x02';
    _fabs((double)param_3[2]);
  }
  fVar1 = *param_1 * param_4 + param_1[3];
  fVar3 = param_1[1] * param_4 + param_1[4];
  fVar4 = param_1[2] * param_4 + param_1[5];
  uVar8 = 0;
  if (cVar9 == '\0') {
    fVar3 = fVar3 - param_2[1];
    fVar4 = fVar4 - param_2[2];
    fVar5 = param_2[4] - param_2[1];
    fVar6 = param_2[5] - param_2[2];
    fVar7 = param_2[7] - param_2[1];
    fVar1 = param_2[8];
    fVar2 = param_2[2];
    if (fVar5 == 0.0) {
      if (DAT_5a01820c == 0) {
        fVar10 = (float10)fVar3 / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        fVar10 = extraout_ST0;
      }
      fVar3 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar3 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar4 - (float10)fVar3 * (float10)(fVar1 - fVar2)) / (float10)fVar6;
        }
        else {
          __adj_fdiv_m32((uint)fVar6);
          fVar10 = extraout_ST0_00;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar3 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      if (DAT_5a01820c == 0) {
        fVar10 = ((float10)fVar4 * (float10)fVar5 - (float10)fVar6 * (float10)fVar3) /
                 ((float10)fVar5 * (float10)(fVar1 - fVar2) - (float10)fVar6 * (float10)fVar7);
      }
      else {
        fVar10 = FUN_5a010607();
      }
      fVar1 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar1 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar3 - (float10)fVar7 * (float10)fVar1) / (float10)fVar5;
        }
        else {
          __adj_fdiv_m32((uint)fVar5);
          fVar10 = extraout_ST0_01;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar1 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
  }
  else if (cVar9 == '\x01') {
    fVar1 = fVar1 - *param_2;
    fVar4 = fVar4 - param_2[2];
    fVar5 = param_2[3] - *param_2;
    fVar6 = param_2[5] - param_2[2];
    fVar7 = param_2[6] - *param_2;
    fVar3 = param_2[8];
    fVar2 = param_2[2];
    if (fVar5 == 0.0) {
      if (DAT_5a01820c == 0) {
        fVar10 = (float10)fVar1 / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        fVar10 = extraout_ST0_02;
      }
      fVar1 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar1 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar4 - (float10)fVar1 * (float10)(fVar3 - fVar2)) / (float10)fVar6;
        }
        else {
          __adj_fdiv_m32((uint)fVar6);
          fVar10 = extraout_ST0_03;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar1 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      if (DAT_5a01820c == 0) {
        fVar10 = ((float10)fVar4 * (float10)fVar5 - (float10)fVar6 * (float10)fVar1) /
                 ((float10)fVar5 * (float10)(fVar3 - fVar2) - (float10)fVar6 * (float10)fVar7);
      }
      else {
        fVar10 = FUN_5a010607();
      }
      fVar3 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar3 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar1 - (float10)fVar7 * (float10)fVar3) / (float10)fVar5;
        }
        else {
          __adj_fdiv_m32((uint)fVar5);
          fVar10 = extraout_ST0_04;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar3 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
  }
  else if (cVar9 == '\x02') {
    fVar1 = fVar1 - *param_2;
    fVar3 = fVar3 - param_2[1];
    fVar5 = param_2[3] - *param_2;
    fVar6 = param_2[4] - param_2[1];
    fVar7 = param_2[6] - *param_2;
    fVar4 = param_2[7];
    fVar2 = param_2[1];
    if (fVar5 == 0.0) {
      if (DAT_5a01820c == 0) {
        fVar10 = (float10)fVar1 / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        fVar10 = extraout_ST0_05;
      }
      fVar1 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar1 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar3 - (float10)fVar1 * (float10)(fVar4 - fVar2)) / (float10)fVar6;
        }
        else {
          __adj_fdiv_m32((uint)fVar6);
          fVar10 = extraout_ST0_06;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar1 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
    else {
      if (DAT_5a01820c == 0) {
        fVar10 = ((float10)fVar3 * (float10)fVar5 - (float10)fVar6 * (float10)fVar1) /
                 ((float10)fVar5 * (float10)(fVar4 - fVar2) - (float10)fVar6 * (float10)fVar7);
      }
      else {
        fVar10 = FUN_5a010607();
      }
      fVar3 = (float)fVar10;
      if (((float10)0.0 <= fVar10) && (fVar3 <= 1.0)) {
        if (DAT_5a01820c == 0) {
          fVar10 = ((float10)fVar1 - (float10)fVar7 * (float10)fVar3) / (float10)fVar5;
        }
        else {
          __adj_fdiv_m32((uint)fVar5);
          fVar10 = extraout_ST0_07;
        }
        if ((fVar10 < (float10)0.0) || (1.0 < fVar3 + (float)fVar10)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
    }
  }
  return uVar8;
}



/* ==== FUN_5a00fcf0 @ 5a00fcf0 ==== 
 * signature: undefined4 __stdcall FUN_5a00fcf0(int param_1, float * param_2, float * param_3, undefined4 * param_4)
 * body: 5a00fcf0-5a00ff16
 */

undefined4 FUN_5a00fcf0(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  float local_58 [3];
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  float local_34 [9];
  uint local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  local_44 = 0;
  local_3c = 0;
  do {
    if (*(uint *)(param_1 + 0x104) <= local_10) {
      *param_4 = 0;
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0xbc) + local_10 * 2) == 0) {
      local_44 = local_44 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_10 * 2);
      local_3c = local_3c + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_10 * 2);
    }
    else {
      local_40 = *(int *)(param_1 + 0x18) + local_44 * 0x20;
      local_48 = (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + local_10 * 2) - local_44;
      local_8 = local_3c * 6 + *(int *)(param_1 + 0x14);
      local_c = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + local_10 * 2);
      for (local_38 = 0; local_38 < local_c; local_38 = local_38 + 1) {
        for (local_4c = 0; local_4c < 3; local_4c = local_4c + 1) {
          local_34[local_4c * 3] =
               *(float *)((uint)*(ushort *)(local_8 + (local_38 * 3 + local_4c) * 2) * 0x20 +
                         local_40);
          local_34[local_4c * 3 + 1] =
               *(float *)((uint)*(ushort *)(local_8 + (local_38 * 3 + local_4c) * 2) * 0x20 + 4 +
                         local_40);
          local_34[local_4c * 3 + 2] =
               *(float *)((uint)*(ushort *)(local_8 + (local_38 * 3 + local_4c) * 2) * 0x20 + 8 +
                         local_40);
        }
        FUN_5a00ff20(local_58,local_34);
        iVar2 = FUN_5a00f530(param_2,local_58,local_34,param_3);
        if ((iVar2 != 0) &&
           (uVar1 = FUN_5a00f620(param_2,local_34,local_58,*param_3),
           CONCAT31(extraout_var,uVar1) != 0)) {
          *param_4 = 1;
          return 0;
        }
      }
      local_3c = local_3c + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_10 * 2);
      local_44 = local_44 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_10 * 2);
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ==== FUN_5a00ff20 @ 5a00ff20 ==== 
 * signature: undefined __cdecl FUN_5a00ff20(float * param_1, float * param_2)
 * body: 5a00ff20-5a00ffce
 */

void __cdecl FUN_5a00ff20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[3];
  fVar2 = *param_2;
  fVar3 = param_2[4];
  fVar4 = param_2[1];
  fVar5 = param_2[5];
  fVar6 = param_2[2];
  fVar7 = param_2[6];
  fVar8 = *param_2;
  fVar9 = param_2[7];
  fVar10 = param_2[1];
  fVar11 = param_2[8];
  fVar12 = param_2[2];
  *param_1 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar9 - fVar10) * (fVar5 - fVar6);
  param_1[1] = (fVar5 - fVar6) * (fVar7 - fVar8) - (fVar11 - fVar12) * (fVar1 - fVar2);
  param_1[2] = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  FUN_5a00ffd0(param_1);
  return;
}



/* ==== FUN_5a00ffd0 @ 5a00ffd0 ==== 
 * signature: undefined __cdecl FUN_5a00ffd0(float * param_1)
 * body: 5a00ffd0-5a0100a6
 */

void __cdecl FUN_5a00ffd0(float *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  if (((fVar2 != 0.0) || (fVar3 != 0.0)) || (fVar4 != 0.0)) {
    dVar1 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
    fVar5 = (float10)FUN_5a0112f0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    if (DAT_5a01820c == 0) {
      fVar5 = (float10)1.0 / fVar5;
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      fVar5 = extraout_ST0;
    }
    *param_1 = (float)(fVar5 * (float10)fVar2);
    param_1[1] = fVar3 * (float)fVar5;
    param_1[2] = fVar4 * (float)fVar5;
  }
  return;
}



/* ==== FUN_5a0100b0 @ 5a0100b0 ==== 
 * signature: undefined4 __stdcall FUN_5a0100b0(undefined4 param_1, int param_2)
 * body: 5a0100b0-5a0101fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5a0100b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5a018220 = GetVersion();
    if (DAT_5a018080 == 0) {
      if (((char)DAT_5a018220 == '\x03') && ((DAT_5a018220 & 0x80000000) != 0)) {
        FUN_5a0121b0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5a01808c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5a018084);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5a0121b0(1);
        }
      }
    }
    FUN_5a011720();
    _DAT_5a01822c = DAT_5a018220 >> 8 & 0xff;
    _DAT_5a018228 = DAT_5a018220 & 0xff;
    DAT_5a01806c = DAT_5a01806c + 1;
    DAT_5a018220 = DAT_5a018220 >> 0x10;
    _DAT_5a018224 = _DAT_5a018228 * 0x100 + _DAT_5a01822c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5a011740();
      return 0;
    }
    DAT_5a01a8cc = GetCommandLineA();
    DAT_5a018070 = FUN_5a012010();
    if ((DAT_5a01a8cc != (LPSTR)0x0) && (DAT_5a018070 != (LPSTR)0x0)) {
      FUN_5a011750();
      FUN_5a012000();
      __setargv();
      FUN_5a011990();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5a011740();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5a01806c) {
    DAT_5a01806c = DAT_5a01806c + -1;
    if (DAT_5a018258 == 0) {
      FUN_5a011470();
    }
    __ioterm();
    __mtterm();
    FUN_5a011740();
    return 1;
  }
  return 0;
}



/* ==== entry @ 5a010200 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5a010200-5a0102cd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5a01806c = DAT_5a01806c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5a01806c < 1) {
      return 0;
    }
    DAT_5a01806c = DAT_5a01806c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_5a01a8d0 != (code *)0x0) {
      iVar2 = (*DAT_5a01a8d0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5a0100b0(param_1,param_2);
      goto LAB_5a010279;
    }
LAB_5a010287:
    if (iVar1 != 0) goto LAB_5a01029a;
  }
  else {
LAB_5a010279:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5a001000(param_1,param_2);
      goto LAB_5a010287;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5a011740();
  }
LAB_5a01029a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5a0100b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_5a01a8d0 != (code *)0x0)) {
      iVar1 = (*DAT_5a01a8d0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 5a0102d0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5a0102d0-5a010307
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5a0102d0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5a0102d0; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5a01807c == 1) || ((DAT_5a01807c == 0 && (DAT_5a018080 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5a012200(param_1);
  (*(code *)PTR___exit_5a018078)(0xff);
  return;
}



/* ==== _memset @ 5a010310 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 5a010310-5a010367
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_5a010370 @ 5a010370 ==== 
 * signature: undefined __stdcall FUN_5a010370(void)
 * body: 5a010370-5a01037a
 */

void FUN_5a010370(void)

{
  __amsg_exit(0x19);
  return;
}



/* ==== FUN_5a010380 @ 5a010380 ==== 
 * signature: int __cdecl FUN_5a010380(byte * param_1, byte * param_2, int param_3)
 * body: 5a010380-5a01039e
 */

int __cdecl FUN_5a010380(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = false;
  iVar1 = 0;
  bVar3 = true;
  if (param_3 != 0) {
    do {
      if (param_3 == 0) break;
      param_3 = param_3 + -1;
      bVar2 = *param_1 < *param_2;
      bVar3 = *param_1 == *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (bVar3);
    if (!bVar3) {
      iVar1 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
    }
  }
  return iVar1;
}



/* ==== FID_conflict:_memcpy @ 5a0103a0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 5a0103a0-5a0103d6;5a0103e8-5a0103fa;5a0103fc-5a010408;5a010418-5a01043c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_5a010469_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_5a010469_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_5a010469_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_5a010469_caseD_1;
      case 2:
        goto switchD_5a010469_caseD_2;
      case 3:
        goto switchD_5a010469_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_5a0103d0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_5a0103d0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_5a0103d0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_5a0103d0_caseD_1;
    case 2:
      goto switchD_5a0103d0_caseD_2;
    case 3:
      goto switchD_5a0103d0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_5a010409 @ 5a010409 ==== 
 * signature: undefined4 __stdcall FUN_5a010409(void)
 * body: 5a010409-5a010416
 */

undefined4 FUN_5a010409(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a01043d @ 5a01043d ==== 
 * signature: undefined4 __fastcall FUN_5a01043d(int param_1)
 * body: 5a01043d-5a010448
 */

undefined4 __fastcall FUN_5a01043d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a010449 @ 5a010449 ==== 
 * signature: undefined4 __fastcall FUN_5a010449(uint param_1, int param_2)
 * body: 5a010449-5a01046f;5a010480-5a010495;5a0104a8-5a0104b5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5a010449(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_5a010469_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_5a010469_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_5a010469_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_5a010469_caseD_0;
    case 2:
      goto switchD_5a010469_caseD_2;
    case 3:
      goto switchD_5a010469_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_5a010469_caseD_0;
}



/* ==== FUN_5a010496 @ 5a010496 ==== 
 * signature: undefined4 __stdcall FUN_5a010496(void)
 * body: 5a010496-5a0104a7
 */

undefined4 FUN_5a010496(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a0104b6 @ 5a0104b6 ==== 
 * signature: undefined4 __fastcall FUN_5a0104b6(uint param_1, int param_2)
 * body: 5a0104b6-5a0104e2;5a0104e4-5a0104ed
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5a0104b6(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a0104f0 @ 5a0104f0 ==== 
 * signature: uint __cdecl FUN_5a0104f0(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 5a0104f0-5a010606
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_5a0104f0(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar1 = (float10)CONCAT28(param_3,CONCAT44(param_2,param_1));
  while (!CARRY4(param_2,param_2)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    if ((param_3 & 0x7fff) != 0) {
      return param_3 & 0x7fff;
    }
    uVar2 = param_6 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(param_5,param_5)) {
        return param_5 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) || (uVar2 = param_5 * 2, !CARRY4(param_5,param_5))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_5a0180b8;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_5a0180a0)[uVar2] != '\0') {
    if (((param_3 & 0x7fff) != 0) && ((param_3 & 0x7fff) != 0x7fff)) {
      if ((param_6 & 0x7fff) != 1) {
        return param_6 & 0x7fff;
      }
      return 1;
    }
    return param_3 & 0x7fff;
  }
  return uVar2;
}



/* ==== FUN_5a010607 @ 5a010607 ==== 
 * signature: float10 __stdcall FUN_5a010607(void)
 * body: 5a010607-5a010aa5
 */

float10 FUN_5a010607(void)

{
  code *pcVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  int iVar2;
  uint uVar9;
  ushort uVar16;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  undefined2 in_stack_ffffffea;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  
  uVar25 = (ushort)((unkuint10)in_ST0 >> 0x40);
  iVar23 = SUB104(in_ST0,0);
  uVar24 = (uint)((unkuint10)in_ST0 >> 0x20);
  uVar16 = (ushort)((unkuint10)in_ST1 >> 0x40);
  iVar2 = SUB104(in_ST1,0);
  uVar9 = (uint)((unkuint10)in_ST1 >> 0x20);
  uVar17 = (ushort)((unkuint10)in_ST2 >> 0x40);
  iVar3 = (int)in_ST2;
  uVar10 = (uint)((unkuint10)in_ST2 >> 0x20);
  uVar18 = (ushort)((unkuint10)in_ST3 >> 0x40);
  iVar4 = (int)in_ST3;
  uVar11 = (uint)((unkuint10)in_ST3 >> 0x20);
  uVar19 = (ushort)((unkuint10)in_ST4 >> 0x40);
  iVar5 = SUB104(in_ST4,0);
  uVar12 = (uint)((unkuint10)in_ST4 >> 0x20);
  uVar20 = (ushort)((unkuint10)in_ST5 >> 0x40);
  iVar6 = SUB104(in_ST5,0);
  uVar13 = (uint)((unkuint10)in_ST5 >> 0x20);
  uVar21 = (ushort)((unkuint10)in_ST6 >> 0x40);
  iVar7 = SUB104(in_ST6,0);
  uVar14 = (uint)((unkuint10)in_ST6 >> 0x20);
  uVar22 = (ushort)((unkuint10)in_ST7 >> 0x40);
  iVar8 = SUB104(in_ST7,0);
  uVar15 = (uint)((unkuint10)in_ST7 >> 0x20);
  switch(in_EAX & 0x3f) {
  case 0:
    return in_ST0 / in_ST0;
  case 1:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 2:
    return in_ST0 / in_ST0;
  case 3:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 4:
    return in_ST0 / in_ST0;
  case 5:
    return in_ST1;
  case 6:
    return in_ST0 / in_ST0;
  case 7:
    return in_ST1;
  case 8:
    FUN_5a0104f0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_5a0104f0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_5a0104f0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_5a0104f0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_5a0104f0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_5a0104f0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_5a0104f0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_5a0104f0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_5a0104f0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_5a0104f0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_5a0104f0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_5a0104f0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_5a0104f0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_5a0104f0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_5a0104f0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_5a0104f0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_5a0104f0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_5a0104f0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_5a0104f0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_5a0104f0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_5a0104f0(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_5a0104f0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_5a0104f0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 5a010aa6 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 5a010aa6-5a010ab8
 * note: Library Function - Single Match  __fdivp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivp_sti_st
   
   Library: Visual Studio */

void __fdivp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_5a0104f0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 5a010ab9 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 5a010ab9-5a010acb
 * note: Library Function - Single Match  __fdivrp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivrp_sti_st
   
   Library: Visual Studio */

void __fdivrp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_5a0104f0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 5a010acc ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 5a010acc-5a010b17
 * note: Library Function - Single Match  __adj_fdiv_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdiv_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdiv_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5a010b18 @ 5a010b18 ==== 
 * signature: undefined4 __stdcall FUN_5a010b18(undefined4 param_1, uint param_2)
 * body: 5a010b18-5a010b63
 */

undefined4 FUN_5a010b18(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5a010b64 @ 5a010b64 ==== 
 * signature: undefined4 __stdcall FUN_5a010b64(void)
 * body: 5a010b64-5a010b97
 */

undefined4 FUN_5a010b64(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5a010b98 @ 5a010b98 ==== 
 * signature: undefined4 __stdcall FUN_5a010b98(void)
 * body: 5a010b98-5a010bcb
 */

undefined4 FUN_5a010b98(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m32 @ 5a010bcc ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 5a010bcc-5a010c17
 * note: Library Function - Single Match  __adj_fdivr_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m64 @ 5a010c18 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 5a010c18-5a010c63
 * note: Library Function - Single Match  __adj_fdivr_m64  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m64
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m64(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5a010c64 @ 5a010c64 ==== 
 * signature: undefined4 __stdcall FUN_5a010c64(void)
 * body: 5a010c64-5a010c97
 */

undefined4 FUN_5a010c64(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5a010c98 @ 5a010c98 ==== 
 * signature: undefined4 __stdcall FUN_5a010c98(void)
 * body: 5a010c98-5a010ccb
 */

undefined4 FUN_5a010c98(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5a010ccc @ 5a010ccc ==== 
 * signature: undefined4 __stdcall FUN_5a010ccc(void)
 * body: 5a010ccc-5a010ce0
 */

undefined4 FUN_5a010ccc(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5a0104f0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5a010ce1 @ 5a010ce1 ==== 
 * signature: undefined4 __stdcall FUN_5a010ce1(void)
 * body: 5a010ce1-5a010cf5
 */

undefined4 FUN_5a010ce1(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5a0104f0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5a010cf6 @ 5a010cf6 ==== 
 * signature: undefined4 __cdecl FUN_5a010cf6(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5a010cf6-5a010efb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5a010cf6(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5a0180bc)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5a0180ec;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_5a010efc @ 5a010efc ==== 
 * signature: float10 __stdcall FUN_5a010efc(void)
 * body: 5a010efc-5a010fad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5a010efc(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5a010cf6(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_5a0180d4;
    FUN_5a010cf6(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5a010fae @ 5a010fae ==== 
 * signature: undefined4 __cdecl FUN_5a010fae(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5a010fae-5a0111b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5a010fae(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5a0180bc)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5a0180ec;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_5a0111b4 @ 5a0111b4 ==== 
 * signature: float10 __stdcall FUN_5a0111b4(void)
 * body: 5a0111b4-5a011268
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5a0111b4(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5a010fae(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_5a0180d4;
    FUN_5a010fae(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5a011269 @ 5a011269 ==== 
 * signature: undefined __stdcall FUN_5a011269(void)
 * body: 5a011269-5a01126e
 */

void FUN_5a011269(void)

{
  FUN_5a010efc();
  return;
}



/* ==== FUN_5a01126f @ 5a01126f ==== 
 * signature: undefined __stdcall FUN_5a01126f(void)
 * body: 5a01126f-5a011274
 */

void FUN_5a01126f(void)

{
  FUN_5a0111b4();
  return;
}



/* ==== FUN_5a011275 @ 5a011275 ==== 
 * signature: undefined1[10] __stdcall FUN_5a011275(void)
 * body: 5a011275-5a011277
 */

undefined1  [10] FUN_5a011275(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_5a011278 @ 5a011278 ==== 
 * signature: float10 __stdcall FUN_5a011278(void)
 * body: 5a011278-5a01127a
 */

float10 FUN_5a011278(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __fpmath @ 5a011280 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 5a011280-5a011296
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_5a0112b0();
  DAT_5a01820c = FUN_5a012460();
  __setdefaultprecision();
  return;
}



/* ==== FUN_5a0112a0 @ 5a0112a0 ==== 
 * signature: undefined __stdcall FUN_5a0112a0(void)
 * body: 5a0112a0-5a0112a0
 */

void FUN_5a0112a0(void)

{
  return;
}



/* ==== FUN_5a0112b0 @ 5a0112b0 ==== 
 * signature: undefined __stdcall FUN_5a0112b0(void)
 * body: 5a0112b0-5a0112e7
 */

void FUN_5a0112b0(void)

{
  PTR_FUN_5a018874 = FUN_5a0125f0;
  PTR_FUN_5a018878 = FUN_5a012670;
  PTR_FUN_5a01887c = FUN_5a012580;
  PTR_FUN_5a018880 = FUN_5a012650;
  PTR_FUN_5a018870 = FUN_5a012a10;
  PTR_FUN_5a018884 = FUN_5a012a10;
  return;
}



/* ==== FUN_5a0112f0 @ 5a0112f0 ==== 
 * signature: undefined __stdcall FUN_5a0112f0(uint param_1, int param_2)
 * body: 5a0112f0-5a0112f9
 */

void FUN_5a0112f0(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5a0112fa @ 5a0112fa ==== 
 * signature: undefined __fastcall FUN_5a0112fa(undefined4 param_1)
 * body: 5a0112fa-5a011303
 */

void __fastcall FUN_5a0112fa(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5a018890);
  return;
}



/* ==== __ftol @ 5a011304 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 5a011304-5a01132a
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== _fabs @ 5a011330 ==== 
 * signature: double __cdecl _fabs(double _X)
 * body: 5a011330-5a011414
 * note: Library Function - Single Match  _fabs  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fabs
   
   Library: Visual Studio 1998 Release */

double __cdecl _fabs(double _X)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = FUN_5a012d80();
  uVar1 = (uint)((ulonglong)_X >> 0x20);
  if ((_X._6_2_ & 0x7ff0) != 0x7ff0) {
    FUN_5a012d80();
    return ABS(_X);
  }
  iVar3 = __sptype(_X._0_4_,uVar1);
  if (iVar3 == 1) {
    FUN_5a012d80();
    return _X;
  }
  if (iVar3 == 2) {
    FUN_5a012d80();
    return -_X;
  }
  if (iVar3 != 3) {
    fVar4 = __except1(8,0x15,_X._0_4_,uVar1,SUB84(_X + 1.0,0),(int)((ulonglong)(_X + 1.0) >> 0x20),
                      uVar2);
    return (double)fVar4;
  }
  fVar4 = __handle_qnan1(0x15,_X._0_4_,uVar1);
  return (double)fVar4;
}



/* ==== __cinit @ 5a011420 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 5a011420-5a01144f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_5a018210 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_5a018210)();
  }
  __initterm((undefined4 *)&DAT_5a018008,(undefined4 *)&DAT_5a018010);
  iVar1 = __initterm((undefined4 *)&DAT_5a018000,(undefined4 *)&DAT_5a018004);
  return iVar1;
}



/* ==== __exit @ 5a011450 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 5a011450-5a011461
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_5a011480(_Code,1,0);
  return;
}



/* ==== FUN_5a011470 @ 5a011470 ==== 
 * signature: undefined __stdcall FUN_5a011470(void)
 * body: 5a011470-5a01147e
 */

void FUN_5a011470(void)

{
  FUN_5a011480(0,0,1);
  return;
}



/* ==== FUN_5a011480 @ 5a011480 ==== 
 * signature: undefined __cdecl FUN_5a011480(UINT param_1, int param_2, int param_3)
 * body: 5a011480-5a01150c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5a011480; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5a011480;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5a011480(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5a011510();
  DAT_5a018258 = 1;
  DAT_5a018254 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5a01a8c8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5a01a8c4 + -4), DAT_5a01a8c8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5a01a8c8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5a018014,(undefined4 *)&DAT_5a01801c);
  }
  __initterm((undefined4 *)&DAT_5a018020,(undefined4 *)&DAT_5a018024);
  if (param_3 != 0) {
    FUN_5a011520();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_5a011510 @ 5a011510 ==== 
 * signature: undefined __stdcall FUN_5a011510(void)
 * body: 5a011510-5a01151a
 */

void FUN_5a011510(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_5a011520 @ 5a011520 ==== 
 * signature: undefined __stdcall FUN_5a011520(void)
 * body: 5a011520-5a01152a
 */

void FUN_5a011520(void)

{
  FUN_5a013960(0xd);
  return;
}



/* ==== __initterm @ 5a011530 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 5a011530-5a01154f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 5a011550 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 5a011550-5a0115af
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_5a01825c = TlsAlloc();
  if (DAT_5a01825c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_5a013a60(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_5a01825c,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 5a0115b0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5a0115b0-5a0115d0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5a01825c != 0xffffffff) {
    TlsFree(DAT_5a01825c);
    DAT_5a01825c = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 5a0115e0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 5a0115e0-5a0115f2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_5a018b40;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 5a011600 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5a011600-5a01166e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_5a01825c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5a013a60(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_5a01825c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5a011663;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5a011663:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 5a011670 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 5a011670-5a011710
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_5a01825c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_5a01825c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_5a013ac0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_5a013ac0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_5a013ac0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_5a013ac0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_5a013ac0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_5a013ac0(_Ptd->_gmtimebuf);
      }
      FUN_5a013ac0(_Ptd);
    }
    TlsSetValue(DAT_5a01825c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_5a011720 @ 5a011720 ==== 
 * signature: undefined __stdcall FUN_5a011720(void)
 * body: 5a011720-5a011734
 */

void FUN_5a011720(void)

{
  DAT_5a01a8c0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_5a011740 @ 5a011740 ==== 
 * signature: undefined __stdcall FUN_5a011740(void)
 * body: 5a011740-5a01174c
 */

void FUN_5a011740(void)

{
  HeapDestroy(DAT_5a01a8c0);
  return;
}



/* ==== FUN_5a011750 @ 5a011750 ==== 
 * signature: undefined __stdcall FUN_5a011750(void)
 * body: 5a011750-5a01192a
 */

void FUN_5a011750(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_5a013ae0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_5a01a7b0 = 0x20;
  DAT_5a01a7c0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_5a01a7c0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_5a01a7b0 < (int)UVar4) {
      piVar7 = &DAT_5a01a7c4;
      do {
        puVar1 = (undefined4 *)FUN_5a013ae0(0x480);
        UVar5 = DAT_5a01a7b0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_5a01a7b0 = DAT_5a01a7b0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_5a01a7b0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_5a01a7c0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_5a01a7c0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_5a01a7b0);
  return;
}



/* ==== __ioterm @ 5a011930 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 5a011930-5a011984
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_5a01a7c0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_5a013ac0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_5a01a8c0);
  return;
}



/* ==== FUN_5a011990 @ 5a011990 ==== 
 * signature: undefined __stdcall FUN_5a011990(void)
 * body: 5a011990-5a011a6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a011990(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_5a018070;
  pcVar6 = DAT_5a018070;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_5a013ae0(iVar7 * 4 + 4);
  _DAT_5a01823c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_5a018070;
  pcVar6 = DAT_5a018070;
  do {
    if (cVar1 == '\0') {
      FUN_5a013ac0(DAT_5a018070);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_5a013ae0(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 5a011a70 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5a011a70-5a011b0a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_5a019630,0x104);
  _DAT_5a01824c = &DAT_5a019630;
  pbVar2 = &DAT_5a019630;
  if (*DAT_5a01a8cc != 0) {
    pbVar2 = DAT_5a01a8cc;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5a013ae0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_5a018234 = puVar1;
  _DAT_5a018230 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 5a011b10 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 5a011b10-5a011ce1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_5a018290 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_5a018290 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_5a011b80;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_5a011b80:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_5a018290 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_5a011cb1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_5a018290 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_5a011cb1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_5a011cf0 @ 5a011cf0 ==== 
 * signature: undefined4 __cdecl FUN_5a011cf0(int param_1)
 * body: 5a011cf0-5a011f12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5a011cf0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_5a018394) {
    FUN_5a013960(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_5a013960(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_5a0183b8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_5a018290;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_5a0183c8 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_5a0183b0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_5a018290 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_5a018394 = CodePage;
      _DAT_5a018398 = _CPtoLCID(CodePage);
      DAT_5a0183a4 = *(undefined4 *)(&DAT_5a0183c0 + local_18 * 0x30);
      DAT_5a0183a0 = *(undefined4 *)(&DAT_5a0183bc + local_18 * 0x30);
      DAT_5a0183a8 = *(undefined4 *)(local_18 * 0x30 + 0x5a0183c4);
      FUN_5a013960(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_5a0184a8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_5a018290;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_5a018398 = 0;
      DAT_5a018394 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_5a018290 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_5a018290 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_5a018394 = CodePage;
      _DAT_5a018398 = _CPtoLCID(CodePage);
    }
    DAT_5a0183a0 = 0;
    DAT_5a0183a4 = 0;
    DAT_5a0183a8 = 0;
    FUN_5a013960(0x19);
    return 0;
  }
  if (DAT_5a0183ac == 0) {
    FUN_5a013960(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_5a013960(0x19);
  return 0;
}



/* ==== getSystemCP @ 5a011f20 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5a011f20-5a011f6c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_5a0183ac = 1;
                    /* WARNING: Could not recover jumptable at 0x5a011f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5a0183ac = 1;
                    /* WARNING: Could not recover jumptable at 0x5a011f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_5a018be0;
  }
  DAT_5a0183ac = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 5a011f70 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 5a011f70-5a011fa7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 5a011fd0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5a011fd0-5a011ffb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_5a018290;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5a0183a0 = 0;
  DAT_5a018394 = 0;
  _DAT_5a018398 = 0;
  DAT_5a0183a4 = 0;
  DAT_5a0183a8 = 0;
  return;
}



/* ==== FUN_5a012000 @ 5a012000 ==== 
 * signature: undefined __stdcall FUN_5a012000(void)
 * body: 5a012000-5a01200a
 */

void FUN_5a012000(void)

{
  FUN_5a011cf0(-3);
  return;
}



/* ==== FUN_5a012010 @ 5a012010 ==== 
 * signature: LPSTR __stdcall FUN_5a012010(void)
 * body: 5a012010-5a0121aa
 */

LPSTR FUN_5a012010(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_5a0184ac == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_5a0184ac = 2;
    }
    else {
      DAT_5a0184ac = 1;
    }
  }
  if (DAT_5a0184ac != 1) {
    if (DAT_5a0184ac != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_5a013ae0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_5a013ae0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_5a013ac0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_5a0121b0 @ 5a0121b0 ==== 
 * signature: undefined __cdecl FUN_5a0121b0(undefined4 param_1)
 * body: 5a0121b0-5a0121b9
 */

void __cdecl FUN_5a0121b0(undefined4 param_1)

{
  DAT_5a018080 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 5a0121c0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5a0121c0-5a0121fc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5a01807c == 1) || ((DAT_5a01807c == 0 && (DAT_5a018080 == 1)))) {
    FUN_5a012200(0xfc);
    if (DAT_5a0187a0 != (code *)0x0) {
      (*DAT_5a0187a0)();
    }
    FUN_5a012200(0xff);
  }
  return;
}



/* ==== FUN_5a012200 @ 5a012200 ==== 
 * signature: undefined __cdecl FUN_5a012200(int param_1)
 * body: 5a012200-5a0123ed
 */

void __cdecl FUN_5a012200(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_5a018718;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_5a0187a0);
  if ((&DAT_5a018718)[iVar2 * 2] == param_1) {
    if ((DAT_5a01807c == 1) || ((DAT_5a01807c == 0 && (DAT_5a018080 == 1)))) {
      hFile = *(HANDLE *)(DAT_5a01a7c0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x5a01871c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_5a0187f0;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_5a013c00(pcVar8,&DAT_5a0187ec,3);
      }
      pcVar9 = s_Runtime_Error__Program__5a0187d0;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_5a0187cc;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x5a01871c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_5a0187a4,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 5a0123f0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 5a0123f0-5a012402
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 5a012410 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 5a012410-5a01245e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_5a012460 @ 5a012460 ==== 
 * signature: undefined4 __stdcall FUN_5a012460(void)
 * body: 5a012460-5a012575
 */

undefined4 FUN_5a012460(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var_00;
  uint unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = LoadLibraryA(s_KERNEL32_5a018860);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_5a018848);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_5a018834);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_5a01881c);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_5a018808);
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar6 = (*pFVar3)();
  iVar6 = (*pFVar2)(iVar6,auStack_4,auStack_8);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = 0;
  do {
    uVar7 = 1 << ((byte)iVar6 & 0x1f);
    if ((unaff_EDI & uVar7) != 0) {
      iVar8 = (*pFVar5)(uVar7);
      (*pFVar4)(iVar8);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        iVar6 = (*pFVar5)(unaff_EDI);
        (*pFVar4)(iVar6);
        return 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = (*pFVar5)(unaff_EDI);
  (*pFVar4)(iVar6);
  return 0;
}



/* ==== FUN_5a012580 @ 5a012580 ==== 
 * signature: undefined __cdecl FUN_5a012580(char * param_1)
 * body: 5a012580-5a0125e4
 */

void __cdecl FUN_5a012580(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_5a013e80((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_5a018c2c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_5a018c38 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_5a018c30;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_5a0125f0 @ 5a0125f0 ==== 
 * signature: undefined __cdecl FUN_5a0125f0(char * param_1)
 * body: 5a0125f0-5a012648
 */

void __cdecl FUN_5a0125f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_5a018c30))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_5a018c30) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_5a012650 @ 5a012650 ==== 
 * signature: bool __cdecl FUN_5a012650(double * param_1)
 * body: 5a012650-5a012666
 */

bool __cdecl FUN_5a012650(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_5a012670 @ 5a012670 ==== 
 * signature: undefined __cdecl FUN_5a012670(int param_1, float * param_2, char * param_3)
 * body: 5a012670-5a0126bb
 */

void __cdecl FUN_5a012670(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 5a0126c0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 5a0126c0-5a012736
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  FUN_5a012740(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5a012740 @ 5a012740 ==== 
 * signature: undefined1 * __cdecl FUN_5a012740(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 5a012740-5a012823
 */

undefined1 * __cdecl
FUN_5a012740(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar2 = param_1;
  if (*param_4 == 0x2d) {
    puVar2 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar3 = puVar2;
  if (0 < param_2) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = DAT_5a018c30;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_5a018888;
  *(undefined2 *)(puVar1 + 1) = DAT_5a01888c;
  if (param_3 != 0) {
    *(undefined1 *)puVar1 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar4 = param_4[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar1 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      *(char *)((int)puVar1 + 2) = *(char *)((int)puVar1 + 2) + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      *(char *)((int)puVar1 + 3) = *(char *)((int)puVar1 + 3) + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    *(char *)(puVar1 + 1) = *(char *)(puVar1 + 1) + (char)iVar4;
  }
  return param_1;
}



/* ==== __cftof @ 5a012830 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 5a012830-5a012897
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  FUN_5a0128a0(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5a0128a0 @ 5a0128a0 ==== 
 * signature: char * __cdecl FUN_5a0128a0(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 5a0128a0-5a01295d
 */

char * __cdecl FUN_5a0128a0(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_5a018c30;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 5a012960 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 5a012960-5a012a0a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_5a0128a0(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_5a012740(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_5a012a10 @ 5a012a10 ==== 
 * signature: undefined __cdecl FUN_5a012a10(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 5a012a10-5a012a74
 */

void __cdecl FUN_5a012a10(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 5a012a80 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 5a012a80-5a012aaa
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== FUN_5a012ab0 @ 5a012ab0 ==== 
 * signature: undefined1[10] __fastcall FUN_5a012ab0(char param_1)
 * body: 5a012ab0-5a012ab6
 */

undefined1  [10] __fastcall FUN_5a012ab0(char param_1)

{
  float10 in_ST0;
  undefined1 auVar1 [10];
  
  if (param_1 == '\0') {
    return (undefined1  [10])SQRT(in_ST0);
  }
  auVar1 = FUN_5a0149b8();
  return auVar1;
}



/* ==== FUN_5a012ab7 @ 5a012ab7 ==== 
 * signature: undefined __fastcall FUN_5a012ab7(char param_1)
 * body: 5a012ab7-5a012abb;5a012ac6-5a012aca
 */

void __fastcall FUN_5a012ab7(char param_1)

{
  if (param_1 == '\0') {
    return;
  }
  FUN_5a0149b8();
  return;
}



/* ==== FUN_5a012abc @ 5a012abc ==== 
 * signature: float10 __fastcall FUN_5a012abc(char param_1)
 * body: 5a012abc-5a012ac5
 */

float10 __fastcall FUN_5a012abc(char param_1)

{
  float10 in_ST0;
  undefined1 auVar1 [10];
  
  if (in_ST0 == (float10)0) {
    return in_ST0;
  }
  if (param_1 == '\0') {
    return SQRT(in_ST0);
  }
  auVar1 = FUN_5a0149b8();
  return (float10)auVar1;
}



/* ==== __cintrindisp2 @ 5a012ad0 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 5a012ad0-5a012b0d
 * note: Library Function - Single Match  __cintrindisp2  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_5a012b9a();
  return;
}



/* ==== __cintrindisp1 @ 5a012b0e ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 5a012b0e-5a012b4a
 * note: Library Function - Single Match  __cintrindisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_5a012b9a();
  return;
}



/* ==== __ctrandisp2 @ 5a012b4b ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 5a012b4b-5a012b92
 * note: Library Function - Single Match  __ctrandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __cdecl __ctrandisp2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2(extraout_ECX,extraout_EDX);
  FUN_5a012b93();
  return;
}



/* ==== FUN_5a012b93 @ 5a012b93 ==== 
 * signature: undefined __stdcall FUN_5a012b93(void)
 * body: 5a012b93-5a012b99
 */

void FUN_5a012b93(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_5a018208 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_5a012c69;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_5a012c69;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_5a012c69;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_5a012c69:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== FUN_5a012b9a @ 5a012b9a ==== 
 * signature: undefined __stdcall FUN_5a012b9a(void)
 * body: 5a012b9a-5a012cca
 */

void FUN_5a012b9a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_5a018208 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_5a012c69;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_5a012c69;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_5a012c69;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_5a012c69:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== __ctrandisp1 @ 5a012ccb ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 5a012ccb-5a012cfd
 * note: Library Function - Single Match  __ctrandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __cdecl __ctrandisp1(uint param_1,int param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __trandisp1(extraout_ECX,extraout_EDX);
  FUN_5a012b93();
  return;
}



/* ==== __fload @ 5a012cfe ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 5a012cfe-5a012d39
 * note: Library Function - Single Match  __fload  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

float10 __cdecl __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



/* ==== __statfp @ 5a012d40 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 5a012d40-5a012d50
 * note: Library Function - Single Match  __statfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 1998 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __clrfp @ 5a012d60 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 5a012d60-5a012d71
 * note: Library Function - Single Match  __clrfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 1998 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_5a012d80 @ 5a012d80 ==== 
 * signature: int __stdcall FUN_5a012d80(void)
 * body: 5a012d80-5a012db3
 */

int FUN_5a012d80(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_5a012dc0 @ 5a012dc0 ==== 
 * signature: undefined __stdcall FUN_5a012dc0(void)
 * body: 5a012dc0-5a012e1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5a012dc0(void)

{
  return;
}



/* ==== __handle_qnan1 @ 5a012e20 ==== 
 * signature: float10 __cdecl __handle_qnan1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 5a012e20-5a012e6f
 * note: Library Function - Single Match  __handle_qnan1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __handle_qnan1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_5a019018 == 0) {
    fVar2 = __umatherr(1,param_1);
    return fVar2;
  }
  piVar1 = FUN_5a014b80();
  *piVar1 = 0x21;
  FUN_5a012d80();
  return (float10)(double)CONCAT44(param_3,param_2);
}



/* ==== __except1 @ 5a012e70 ==== 
 * signature: float10 __cdecl __except1(uint param_1, int param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 5a012e70-5a012f2a
 * note: Library Function - Single Match  __except1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __except1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl
__except1(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,undefined4 param_6,
         uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int _Value;
  float10 fVar2;
  uint local_58 [14];
  uint local_20;
  
  bVar1 = __handle_exc(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_20 = local_20 & 0xfffffffe;
    __raise_exc(local_58,&param_7,param_1,param_2,&param_3,&param_5);
  }
  _Value = __errcode(param_1);
  if ((DAT_5a019018 == 0) && (_Value != 0)) {
    fVar2 = __umatherr(_Value,param_2);
    return fVar2;
  }
  __set_errno(_Value);
  FUN_5a012d80();
  return (float10)(double)CONCAT44(param_6,param_5);
}



/* ==== __raise_exc @ 5a012f30 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 5a012f30-5a013289
 * note: Library Function - Single Match  __raise_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 1998 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_4;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_4 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_4 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_4 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_4 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_4 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  __clrfp();
  RaiseException(local_4,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((*puVar4 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((*puVar4 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((*puVar4 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((*puVar4 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    *puVar1 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    break;
  case 2:
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    *puVar1 = *puVar1 | 0xc00;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}



/* ==== __handle_exc @ 5a0132a0 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 5a0132a0-5a01355f
 * note: Library Function - Single Match  __handle_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 1998 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  undefined8 local_c;
  int local_4;
  
  uVar2 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar3 = (param_1 & 0x10) != 0;
          if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
            bVar3 = true;
          }
          else {
            fVar4 = __decomp(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_4);
            local_4 = local_4 + -0x600;
            if (local_4 < -0x432) {
              bVar3 = true;
              local_c = 0.0;
            }
            else {
              local_c = (double)(ulonglong)
                                (SUB87((double)fVar4,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_4 < -0x3fd) {
                local_4 = -0x3fd - local_4;
                do {
                  if ((((ulonglong)local_c & 1) != 0) && (!bVar3)) {
                    bVar3 = true;
                  }
                  uVar2 = (uint)local_c >> 1;
                  uVar1 = (ulonglong)local_c & 0x100000000;
                  local_c._0_4_ = uVar2;
                  if (uVar1 != 0) {
                    local_c._0_4_ = uVar2 | 0x80000000;
                  }
                  local_c = (double)CONCAT44(local_c._4_4_ >> 1,(uint)local_c);
                  local_4 = local_4 + -1;
                } while (local_4 != 0);
              }
              if ((double)fVar4 < 0.0) {
                local_c = -local_c;
              }
            }
            *(uint *)((int)param_2 + 4) = local_c._4_4_;
            *(uint *)param_2 = (uint)local_c;
          }
          if (bVar3) {
            FUN_5a012dc0();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_5a012dc0();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_5a018a5c,DAT_5a018a58);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_5a018a6c;
              *(undefined4 *)param_2 = DAT_5a018a68;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_5a018a5c,DAT_5a018a58);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_5a018a5c;
              *(undefined4 *)param_2 = DAT_5a018a58;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_5a018a6c,DAT_5a018a68);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_5a018a5c;
            *(undefined4 *)param_2 = DAT_5a018a58;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_5a018a6c,DAT_5a018a68);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_5a018a6c;
            *(undefined4 *)param_2 = DAT_5a018a68;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_5a012dc0();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_5a012dc0();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_5a012dc0();
  }
  return uVar2 == 0;
}



/* ==== __umatherr @ 5a013560 ==== 
 * signature: float10 __cdecl __umatherr(int param_1, int param_2)
 * body: 5a013560-5a01360d
 * note: Library Function - Single Match  __umatherr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __umatherr(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = __get_fname(param_2);
  if (iVar1 != 0) {
    FUN_5a012d80();
    iVar1 = FUN_5a014ba0();
    if (iVar1 == 0) {
      __set_errno(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_5a012d80();
  __set_errno(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}



/* ==== __set_errno @ 5a013610 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 5a013610-5a01363b
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_5a014b80();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_5a014b80();
    *(int *)_Value = 0x22;
  }
  return _Value;
}



/* ==== __get_fname @ 5a013640 ==== 
 * signature: undefined4 __cdecl __get_fname(int param_1)
 * body: 5a013640-5a013665
 * note: Library Function - Single Match  __get_fname  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_fname
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __get_fname(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_5a018980;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x5a018984);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_5a018a58);
  return 0;
}



/* ==== __errcode @ 5a013670 ==== 
 * signature: int __cdecl __errcode(uint param_1)
 * body: 5a013670-5a0136a1
 * note: Library Function - Single Match  __errcode  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __errcode
   
   Library: Visual Studio 1998 Release */

int __cdecl __errcode(uint param_1)

{
  if ((param_1 & 0x20) != 0) {
    return 5;
  }
  if ((param_1 & 8) != 0) {
    return 1;
  }
  if ((param_1 & 4) != 0) {
    return 2;
  }
  if ((param_1 & 1) != 0) {
    return 3;
  }
  return (param_1 & 2) * 2;
}



/* ==== __set_exp @ 5a0136b0 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 5a0136b0-5a0136e8
 * note: Library Function - Single Match  __set_exp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __set_exp(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== __sptype @ 5a0136f0 ==== 
 * signature: undefined4 __cdecl __sptype(int param_1, uint param_2)
 * body: 5a0136f0-5a013752
 * note: Library Function - Single Match  __sptype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __sptype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}



/* ==== __decomp @ 5a013760 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 5a013760-5a01384d
 * note: Library Function - Single Match  __decomp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_8;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_8 = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = __set_exp(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_8 = (double)fVar6;
  }
  else {
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
    fVar6 = __set_exp(param_1,param_2,0);
    local_8 = (double)fVar6;
  }
  *param_3 = iVar5;
  return (float10)local_8;
}



/* ==== __mtinitlocks @ 5a013850 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5a013850-5a013879
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ac4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ab4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018aa4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018a84);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 5a013880 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5a013880-5a0138e3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5a018a80)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5a013ac0((LPVOID)(&DAT_5a018a80)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018aa4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ab4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018ac4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5a018a84);
  return;
}



/* ==== __lock @ 5a0138f0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 5a0138f0-5a013957
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_5a018a80 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_5a013ae0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_5a013ac0(lpCriticalSection);
    }
    FUN_5a013960(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_5a013960 @ 5a013960 ==== 
 * signature: undefined __cdecl FUN_5a013960(int param_1)
 * body: 5a013960-5a013976
 */

void __cdecl FUN_5a013960(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_5a018a80)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 5a013980 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5a013980-5a0139b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5a01901f < _File) && (_File < (FILE *)0x5a019281)) {
    __lock(((int)(_File + -0x2d00c81) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5a0139c0 @ 5a0139c0 ==== 
 * signature: undefined __cdecl FUN_5a0139c0(int param_1, int param_2)
 * body: 5a0139c0-5a0139e7
 */

void __cdecl FUN_5a0139c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 5a0139f0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5a0139f0-5a013a25
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5a01901f < _File) && (_File < (FILE *)0x5a019281)) {
    FUN_5a013960(((int)(_File + -0x2d00c81) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5a013a30 @ 5a013a30 ==== 
 * signature: undefined __cdecl FUN_5a013a30(int param_1, int param_2)
 * body: 5a013a30-5a013a57
 */

void __cdecl FUN_5a013a30(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5a013960(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5a013a60 @ 5a013a60 ==== 
 * signature: LPVOID __cdecl FUN_5a013a60(int param_1, int param_2)
 * body: 5a013a60-5a013ab1
 */

LPVOID __cdecl FUN_5a013a60(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_5a01a8c0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_5a0192a4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_5a013ac0 @ 5a013ac0 ==== 
 * signature: undefined __cdecl FUN_5a013ac0(LPVOID param_1)
 * body: 5a013ac0-5a013ad7
 */

void __cdecl FUN_5a013ac0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_5a01a8c0,0,param_1);
  }
  return;
}



/* ==== FUN_5a013ae0 @ 5a013ae0 ==== 
 * signature: undefined __cdecl FUN_5a013ae0(SIZE_T param_1)
 * body: 5a013ae0-5a013af3
 */

void __cdecl FUN_5a013ae0(SIZE_T param_1)

{
  FUN_5a013b00(param_1,DAT_5a0192a4);
  return;
}



/* ==== FUN_5a013b00 @ 5a013b00 ==== 
 * signature: int __cdecl FUN_5a013b00(SIZE_T param_1, int param_2)
 * body: 5a013b00-5a013b3f
 */

int __cdecl FUN_5a013b00(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_5a013b40(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_5a013b40 @ 5a013b40 ==== 
 * signature: undefined __cdecl FUN_5a013b40(SIZE_T param_1)
 * body: 5a013b40-5a013b54
 */

void __cdecl FUN_5a013b40(SIZE_T param_1)

{
  HeapAlloc(DAT_5a01a8c0,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 5a013b60 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5a013b60-5a013bf1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_5a018be4 != (FARPROC)0x0) {
LAB_5a013baf:
    if (DAT_5a018be8 != (FARPROC)0x0) {
      iVar1 = (*DAT_5a018be8)();
    }
    if ((iVar1 != 0) && (DAT_5a018bec != (FARPROC)0x0)) {
      iVar1 = (*DAT_5a018bec)(iVar1);
    }
    iVar1 = (*DAT_5a018be4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5a018c20);
  if (hModule != (HMODULE)0x0) {
    DAT_5a018be4 = GetProcAddress(hModule,s_MessageBoxA_5a018c14);
    if (DAT_5a018be4 != (FARPROC)0x0) {
      DAT_5a018be8 = GetProcAddress(hModule,s_GetActiveWindow_5a018c04);
      DAT_5a018bec = GetProcAddress(hModule,s_GetLastActivePopup_5a018bf0);
      goto LAB_5a013baf;
    }
  }
  return 0;
}



/* ==== FUN_5a013c00 @ 5a013c00 ==== 
 * signature: char * __cdecl FUN_5a013c00(char * param_1, char * param_2, int param_3)
 * body: 5a013c00-5a013c23
 */

char * __cdecl FUN_5a013c00(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== __control87 @ 5a013c30 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 5a013c30-5a013c6e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 5a013c70 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 5a013c70-5a013c87
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 5a013c90 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 5a013c90-5a013d30
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 5a013d40 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 5a013d40-5a013dcc
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_5a013dd0 @ 5a013dd0 ==== 
 * signature: undefined __stdcall FUN_5a013dd0(void)
 * body: 5a013dd0-5a013dda
 */

void FUN_5a013dd0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 5a013de0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 5a013de0-5a013e70
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_5a018c38 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_5a018c38[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_5a013e80 @ 5a013e80 ==== 
 * signature: int __cdecl FUN_5a013e80(int param_1)
 * body: 5a013e80-5a013ec3
 */

int __cdecl FUN_5a013e80(int param_1)

{
  if (DAT_5a018bd0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5a013960(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 5a013ed0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 5a013ed0-5a013fb4
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_5a018bd0 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_5a018c2c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_5a018c38 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_5a018c38[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_5a018bd0,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 5a013fc0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 5a013fc0-5a014023
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 5a014030 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 5a014030-5a014092
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_5a015070(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_5a015070(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 5a0140a0 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 5a0140a0-5a01414b
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 5a014150 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 5a014150-5a01416c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 5a014170 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 5a014170-5a01417e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 5a014180 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 5a014180-5a01419c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_5a0141a0 @ 5a0141a0 ==== 
 * signature: undefined __cdecl FUN_5a0141a0(uint * param_1, int param_2)
 * body: 5a0141a0-5a01424c
 */

void __cdecl FUN_5a0141a0(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar4 = uVar8;
    *puVar4 = uVar5 | uVar8;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & uVar1) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar4 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar4;
    }
    puVar4 = puVar4 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 5a014250 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 5a014250-5a01441a
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        FUN_5a0141a0(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_5a0141a0(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_5a0141a0(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_5a0141a0(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 5a014420 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 5a014420-5a014437
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_5a018e48);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 5a014440 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 5a014440-5a014457
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_5a018e60);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 5a014460 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 5a014460-5a014494
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_5a015280((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 5a0144a0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 5a0144a0-5a0144d4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_5a015280((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 5a0144e0 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 5a0144e0-5a014560
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 5a014570 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 5a014570-5a0145f0
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  FUN_5a014600(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_5a0159d0(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== FUN_5a014600 @ 5a014600 ==== 
 * signature: undefined __cdecl FUN_5a014600(uint * param_1, uint * param_2)
 * body: 5a014600-5a0146ba
 */

void __cdecl FUN_5a014600(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = uVar3 >> 0x15 | (uVar2 & 0xfffff) << 0xb | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 5a0146c0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 5a0146c0-5a0146f6;5a014708-5a01471a;5a01471c-5a014728;5a014738-5a01475c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_5a014789_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_5a014789_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_5a014789_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_5a014789_caseD_1;
      case 2:
        goto switchD_5a014789_caseD_2;
      case 3:
        goto switchD_5a014789_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_5a0146f0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_5a0146f0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_5a0146f0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_5a0146f0_caseD_1;
    case 2:
      goto switchD_5a0146f0_caseD_2;
    case 3:
      goto switchD_5a0146f0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_5a014729 @ 5a014729 ==== 
 * signature: undefined4 __stdcall FUN_5a014729(void)
 * body: 5a014729-5a014736
 */

undefined4 FUN_5a014729(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a01475d @ 5a01475d ==== 
 * signature: undefined4 __fastcall FUN_5a01475d(int param_1)
 * body: 5a01475d-5a014768
 */

undefined4 __fastcall FUN_5a01475d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a014769 @ 5a014769 ==== 
 * signature: undefined4 __fastcall FUN_5a014769(uint param_1, int param_2)
 * body: 5a014769-5a01478f;5a0147a0-5a0147b5;5a0147c8-5a0147d5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5a014769(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_5a014789_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_5a014789_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_5a014789_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_5a014789_caseD_0;
    case 2:
      goto switchD_5a014789_caseD_2;
    case 3:
      goto switchD_5a014789_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_5a014789_caseD_0;
}



/* ==== FUN_5a0147b6 @ 5a0147b6 ==== 
 * signature: undefined4 __stdcall FUN_5a0147b6(void)
 * body: 5a0147b6-5a0147c7
 */

undefined4 FUN_5a0147b6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5a0147d6 @ 5a0147d6 ==== 
 * signature: undefined4 __fastcall FUN_5a0147d6(uint param_1, int param_2)
 * body: 5a0147d6-5a014802;5a014804-5a01480d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5a0147d6(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== __trandisp1 @ 5a014810 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 5a014810-5a014876
 * note: Library Function - Single Match  __trandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __trandisp1
   
   Library: Visual Studio */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x5a014875. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_5a018e9c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 5a014877 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 5a014877-5a014902
 * note: Library Function - Single Match  __trandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x5a014901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_5a018e9c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_5a018e9c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== FUN_5a014903 @ 5a014903 ==== 
 * signature: undefined1[10] __stdcall FUN_5a014903(void)
 * body: 5a014903-5a01490c
 */

undefined1  [10] FUN_5a014903(void)

{
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])FUN_5a0149c9();
  return auVar1;
}



/* ==== FUN_5a01490d @ 5a01490d ==== 
 * signature: undefined __stdcall FUN_5a01490d(void)
 * body: 5a01490d-5a014913
 */

void FUN_5a01490d(void)

{
  FUN_5a0149c9();
  return;
}



/* ==== FUN_5a014914 @ 5a014914 ==== 
 * signature: float10 __stdcall FUN_5a014914(void)
 * body: 5a014914-5a01491a
 */

float10 FUN_5a014914(void)

{
  return (float10)0;
}



/* ==== FUN_5a01491b @ 5a01491b ==== 
 * signature: float10 __stdcall FUN_5a01491b(void)
 * body: 5a01491b-5a014921
 */

float10 FUN_5a01491b(void)

{
  return (float10)1;
}



/* ==== FUN_5a014922 @ 5a014922 ==== 
 * signature: float10 __stdcall FUN_5a014922(void)
 * body: 5a014922-5a01494c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5a014922(void)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
    return *(float10 *)(unaff_EBP + -0x9e);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return *(float10 *)(unaff_EBP + -0x9e) + (float10)_DAT_5a018e94;
}



/* ==== FUN_5a01494d @ 5a01494d ==== 
 * signature: float10 __stdcall FUN_5a01494d(void)
 * body: 5a01494d-5a014976
 */

float10 FUN_5a01494d(void)

{
  int unaff_EBP;
  float10 in_ST0;
  unkbyte10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) == 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
  }
  return *(float10 *)(unaff_EBP + -0x9e) + in_ST0;
}



/* ==== FUN_5a014977 @ 5a014977 ==== 
 * signature: float10 __stdcall FUN_5a014977(void)
 * body: 5a014977-5a0149b5
 */

float10 FUN_5a014977(void)

{
  float10 fVar1;
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  fVar1 = *(float10 *)(unaff_EBP + -0x9e);
  fVar2 = fVar1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(float10 *)(unaff_EBP + -0x9e) = in_ST1;
    fVar2 = *(float10 *)(unaff_EBP + -0x9e);
    in_ST1 = fVar1;
    if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
      *(undefined1 *)(unaff_EBP + -0x90) = 7;
      goto LAB_5a0149b3;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_5a0149b3:
  return fVar2 + in_ST1;
}



/* ==== FUN_5a0149b6 @ 5a0149b6 ==== 
 * signature: undefined1[10] __stdcall FUN_5a0149b6(void)
 * body: 5a0149b6-5a0149b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_5a0149b6(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_5a018e80;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_5a0149b8 @ 5a0149b8 ==== 
 * signature: undefined1[10] __stdcall FUN_5a0149b8(void)
 * body: 5a0149b8-5a0149c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_5a0149b8(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_5a018e80;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_5a0149c9 @ 5a0149c9 ==== 
 * signature: undefined __stdcall FUN_5a0149c9(void)
 * body: 5a0149c9-5a0149d2
 */

void FUN_5a0149c9(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return;
}



/* ==== FUN_5a0149d3 @ 5a0149d3 ==== 
 * signature: undefined __stdcall FUN_5a0149d3(void)
 * body: 5a0149d3-5a0149d9
 */

void FUN_5a0149d3(void)

{
  return;
}



/* ==== __87except @ 5a0149e0 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 5a0149e0-5a014ade
 * note: Library Function - Single Match  __87except  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 1998 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  local_5c = (uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  case 7:
    *param_2 = 1;
  default:
    uVar3 = 0;
    break;
  case 8:
    uVar3 = 0x10;
  }
  if (uVar3 != 0) {
    bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_5c);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_2c = param_2[5];
        local_20 = local_20 & 0xffffffe3 | 3;
        local_30 = param_2[4];
      }
      else {
        local_20 = local_20 & 0xfffffffe;
      }
      __raise_exc(local_58,&local_5c,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  FUN_5a012d80();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_5a019018 == 0)) {
    iVar2 = FUN_5a014ba0();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== __dosmaperr @ 5a014b00 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 5a014b00-5a014b72
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_5a014b90();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_5a018eb0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_5a014b80();
      *piVar2 = *(int *)(iVar3 * 8 + 0x5a018eb4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_5a019018);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_5a014b80();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_5a014b80();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_5a014b80 @ 5a014b80 ==== 
 * signature: int * __stdcall FUN_5a014b80(void)
 * body: 5a014b80-5a014b88
 */

int * FUN_5a014b80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_5a014b90 @ 5a014b90 ==== 
 * signature: ulong * __stdcall FUN_5a014b90(void)
 * body: 5a014b90-5a014b98
 */

ulong * FUN_5a014b90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_5a014ba0 @ 5a014ba0 ==== 
 * signature: undefined4 __stdcall FUN_5a014ba0(void)
 * body: 5a014ba0-5a014ba2
 */

undefined4 FUN_5a014ba0(void)

{
  return 0;
}



/* ==== FUN_5a014bb0 @ 5a014bb0 ==== 
 * signature: undefined __stdcall FUN_5a014bb0(void)
 * body: 5a014bb0-5a014c76
 */

void FUN_5a014bb0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5a01979c == 0) {
    DAT_5a01979c = 0x200;
  }
  else if (DAT_5a01979c < 0x14) {
    DAT_5a01979c = 0x14;
  }
  DAT_5a0197a0 = FUN_5a013a60(DAT_5a01979c,4);
  if (DAT_5a0197a0 == (LPVOID)0x0) {
    DAT_5a01979c = 0x14;
    DAT_5a0197a0 = FUN_5a013a60(0x14,4);
    if (DAT_5a0197a0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_5a019020;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5a0197a0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_5a019030;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5a01a7c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_5a019090);
  return;
}



/* ==== FUN_5a014c80 @ 5a014c80 ==== 
 * signature: undefined __stdcall FUN_5a014c80(void)
 * body: 5a014c80-5a014c93
 */

void FUN_5a014c80(void)

{
  FUN_5a015ec0();
  if (DAT_5a018254 != '\0') {
    FUN_5a015d70();
    return;
  }
  return;
}



/* ==== __callnewh @ 5a014ca0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 5a014ca0-5a014cdd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5a019798 != (code *)0x0) {
    iVar1 = (*DAT_5a019798)(_Size);
    if (iVar1 != 0) {
      FUN_5a013960(9);
      return 1;
    }
  }
  FUN_5a013960(9);
  return 0;
}



/* ==== ___crtGetStringTypeA @ 5a014ce0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 5a014ce0-5a014e02
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_5a0192c0;
  if (DAT_5a0192c0 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_5a0192c4,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_5a0192c8,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_5a0192c0 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_5a018be0;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_5a013a60(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_5a013ac0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_5a018bd0;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 5a014e10 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 5a014e10-5a01503a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_5a0192d0 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_5a0192c4,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_5a0192c8,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_5a0192d0 = 1;
    }
    else {
      DAT_5a0192d0 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_5a015040((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_5a0192d0 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_5a0192d0 != 1) {
    return DAT_5a0192d0;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_5a018be0;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_5a013ae0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_5a013ae0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_5a014f8b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_5a015022;
      if ((int)_LpDestStr < iVar2) goto LAB_5a014f8b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_5a015022:
      FUN_5a013ac0(lpWideCharStr);
      FUN_5a013ac0(lpDestStr);
      return iVar2;
    }
  }
LAB_5a014f8b:
  FUN_5a013ac0(lpWideCharStr);
  FUN_5a013ac0(lpDestStr);
  return 0;
}



/* ==== FUN_5a015040 @ 5a015040 ==== 
 * signature: int __cdecl FUN_5a015040(char * param_1, int param_2)
 * body: 5a015040-5a01506b
 */

int __cdecl FUN_5a015040(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_5a015065;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_5a015065:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_5a015070 @ 5a015070 ==== 
 * signature: undefined4 __cdecl FUN_5a015070(uint param_1, uint param_2, uint * param_3)
 * body: 5a015070-5a015092
 */

undefined4 __cdecl FUN_5a015070(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 5a0150a0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 5a0150a0-5a015105
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_5a015070(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_5a015070(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_5a015070(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_5a015070(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 5a015110 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 5a015110-5a01514d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 5a015150 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 5a015150-5a015185
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== FUN_5a015190 @ 5a015190 ==== 
 * signature: undefined __cdecl FUN_5a015190(char * param_1, int param_2, uint * param_3)
 * body: 5a015190-5a015277
 */

void __cdecl FUN_5a015190(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== FUN_5a015280 @ 5a015280 ==== 
 * signature: undefined4 __cdecl FUN_5a015280(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 5a015280-5a0158a9
 */

undefined4 __cdecl
FUN_5a015280(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = param_3;
  for (; (((bVar8 = *param_3, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar8 = *param_3;
    pbVar11 = param_3 + 1;
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (bVar8 == DAT_5a018c30) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_5a015530_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_5a015734;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_5a015734;
      }
      if (bVar8 == DAT_5a018c30) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = param_3;
          break;
        default:
          goto switchD_5a015530_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_5a015734;
      }
      if (bVar8 == DAT_5a018c30) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_5a018c2c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5a018c38 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (bVar8 == DAT_5a018c30) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_5a015530_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_5a018c2c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5a018c38 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_5a015530_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_5a018c2c < 2) {
        uVar13 = *(ushort *)(PTR_DAT_5a018c38 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_5a015734;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_5a015734;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_5a015734;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_5a015734;
      }
      goto switchD_5a015530_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_5a018c2c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5a018c38 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_5a0156ba;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_5a0156ba:
      while( true ) {
        if (DAT_5a018c2c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5a018c38 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_5a015530_caseD_2c:
      iVar7 = 10;
LAB_5a015734:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_5a015530_caseD_2c;
      local_4c = param_3;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = param_3;
      }
    }
    param_3 = pbVar11;
  } while (iVar7 != 10);
  *param_2 = (int)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_5a015832;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_5a015190((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_5a016240((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_5a015832;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_5a015832:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(param_1 + 1) = local_28[0];
  *param_1 = local_c;
  *(undefined4 *)(param_1 + 3) = local_6;
  param_1[5] = local_52 | local_2;
  return local_40;
}



/* ==== FUN_5a0159d0 @ 5a0159d0 ==== 
 * signature: undefined4 __cdecl FUN_5a0159d0(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 5a0159d0-5a015d6a
 */

undefined4 __cdecl
FUN_5a0159d0(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5a0192ec;
      param_6[4] = DAT_5a0192f0;
      *(undefined1 *)(param_6 + 5) = DAT_5a0192f2;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5a0192e4;
      param_6[4] = DAT_5a0192e8;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5a0192dc;
      param_6[4] = DAT_5a0192e0;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_5a0192d4;
    param_6[4] = DAT_5a0192d8;
    *(undefined1 *)(param_6 + 5) = DAT_5a0192da;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  FUN_5a016240((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_5a015f90((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_5a015d49:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_5a015d49;
    goto LAB_5a015d1b;
  }
  if (psVar7 < psVar1) {
LAB_5a015d15:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_5a015d15;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_5a015d1b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_5a015d70 @ 5a015d70 ==== 
 * signature: int __stdcall FUN_5a015d70(void)
 * body: 5a015d70-5a015e07
 */

int FUN_5a015d70(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5a01979c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5a0197a0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5a0197a0 + iVar2) + 0x20));
          FUN_5a013ac0(*(LPVOID *)(DAT_5a0197a0 + iVar2));
          *(undefined4 *)(DAT_5a0197a0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5a01979c);
  }
  FUN_5a013960(2);
  return iVar3;
}



/* ==== __fflush_lk @ 5a015e10 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 5a015e10-5a015e4b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_5a016360(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 5a015e50 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 5a015e50-5a015eb3
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_5a015ec0 @ 5a015ec0 ==== 
 * signature: undefined __stdcall FUN_5a015ec0(void)
 * body: 5a015ec0-5a015ec1
 */

void FUN_5a015ec0(void)

{
  FUN_5a015ed0(1);
  return;
}



/* ==== FUN_5a015ec2 @ 5a015ec2 ==== 
 * signature: undefined __stdcall FUN_5a015ec2(void)
 * body: 5a015ec2-5a015eca
 */

void FUN_5a015ec2(void)

{
  int unaff_retaddr;
  
  FUN_5a015ed0(unaff_retaddr);
  return;
}



/* ==== FUN_5a015ed0 @ 5a015ed0 ==== 
 * signature: int __cdecl FUN_5a015ed0(int param_1)
 * body: 5a015ed0-5a015f88
 */

int __cdecl FUN_5a015ed0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_5a0197a0 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_5a0139c0(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5a0197a0 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_5a013a30(iVar4,*(int *)(DAT_5a0197a0 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_5a013960(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== FUN_5a015f90 @ 5a015f90 ==== 
 * signature: undefined __cdecl FUN_5a015f90(int * param_1, int * param_2)
 * body: 5a015f90-5a016235
 */

void __cdecl FUN_5a015f90(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar7 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = FUN_5a015070(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
                                     (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar7 = iVar7 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_5a016163;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar6 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar6 = sVar6 + -1;
    } while (sVar6 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_5a016163:
  iVar7 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar7 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar7 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar7 >> 0x10);
  local_14[1] = (short)iVar7;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = uVar2 | local_1a;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_5a016240 @ 5a016240 ==== 
 * signature: undefined __cdecl FUN_5a016240(int * param_1, uint param_2, int param_3)
 * body: 5a016240-5a0162ba
 */

void __cdecl FUN_5a016240(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar5 = &DAT_5a0192d0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = (undefined4 *)&DAT_5a019430;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar5 = puVar5 + 0x15;
      uVar4 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar4;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar5 + uVar2 * 3);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_5a015f90(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 5a0162c0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 5a0162c0-5a0162fe
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 5a016300 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 5a016300-5a01635e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_5a013ac0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_5a016360 @ 5a016360 ==== 
 * signature: undefined4 __cdecl FUN_5a016360(uint param_1)
 * body: 5a016360-5a016401
 */

undefined4 __cdecl FUN_5a016360(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5a01a7b0 <= param_1) {
LAB_5a0163ee:
    piVar4 = FUN_5a014b80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5a0163ee;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_5a0168b0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5a0163df;
    puVar3 = FUN_5a014b90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_5a014b80();
  *piVar4 = 9;
LAB_5a0163df:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 5a016410 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 5a016410-5a016487
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_5a01a7b0) &&
     ((*(byte *)(*(int *)((int)&DAT_5a01a7c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 9;
  puVar3 = FUN_5a014b90();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 5a016490 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 5a016490-5a01668a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_5a0165c4:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_5a0165c4;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_5a014b80();
    *piVar3 = 0x1c;
    puVar4 = FUN_5a014b90();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_5a014b80();
  *piVar3 = 9;
  puVar4 = FUN_5a014b90();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_5a016690 @ 5a016690 ==== 
 * signature: char * __cdecl FUN_5a016690(char * param_1, char * param_2, int param_3)
 * body: 5a016690-5a0166c0
 */

char * __cdecl FUN_5a016690(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== __close @ 5a0166d0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 5a0166d0-5a01673d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_5a01a7b0) &&
     ((*(byte *)(*(int *)((int)&DAT_5a01a7c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 9;
  puVar3 = FUN_5a014b90();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 5a016740 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 5a016740-5a0167c8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_5a0168b0(2);
    iVar2 = FUN_5a0168b0(1);
    if (iVar1 != iVar2) goto LAB_5a01676a;
  }
  else {
LAB_5a01676a:
    hObject = (HANDLE)FUN_5a0168b0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5a01678a;
    }
  }
  DVar4 = 0;
LAB_5a01678a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 5a0167d0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 5a0167d0-5a016808
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_5a013ac0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 5a016810 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 5a016810-5a0168a0
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_5a01a7b0) {
    piVar3 = (int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_5a018080 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_5a016875;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_5a016875:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_5a014b80();
  *piVar3 = 9;
  puVar4 = FUN_5a014b90();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_5a0168b0 @ 5a0168b0 ==== 
 * signature: undefined4 __cdecl FUN_5a0168b0(uint param_1)
 * body: 5a0168b0-5a0168f9
 */

undefined4 __cdecl FUN_5a0168b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5a01a7b0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 9;
  puVar3 = FUN_5a014b90();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 5a016900 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 5a016900-5a016960
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_5a01a7c0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_5a013960(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 5a016970 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 5a016970-5a016997
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_5a01a7c0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 5a0169a0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 5a0169a0-5a016a21
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_5a0168b0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_5a014b80();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_5a016a30 @ 5a016a30 ==== 
 * signature: undefined8 __stdcall FUN_5a016a30(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5a016a30-5a016a97
 */

undefined8 FUN_5a016a30(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== CRT_retained_unsigned_arithmetic @ 5a016aa0 ==== 
 * signature: undefined CRT_retained_unsigned_arithmetic(void)
 * body: 5a016aa0-5a016b14
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Retained unsigned integer arithmetic helper after eight INT3 alignment bytes. Machine code handles high-half divisor, DIV and normalization, and returns with RET16; original bytes checked.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Retained unsigned
   integer arithmetic helper after eight INT3 alignment bytes. Machine code handles high-half
   divisor, DIV and normalization, and returns with RET16; original bytes checked. */

undefined8 CRT_retained_unsigned_arithmetic(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}


