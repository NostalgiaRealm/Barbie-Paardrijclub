
/* ==== AfxEndDeferRegisterClass @ 0041a804 ==== 
 * signature: int __stdcall AfxEndDeferRegisterClass(short param_1)
 * body: 0041a804-0041a94b
 * note: Library Function - Single Match  int __stdcall AfxEndDeferRegisterClass(short)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxEndDeferRegisterClass(short)
   
   Library: Visual Studio 1998 Release */

int AfxEndDeferRegisterClass(short param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  tagWNDCLASSA local_2c;
  
  iVar2 = 0;
  _memset(&local_2c,0,0x28);
  local_2c.lpfnWndProc = DefWindowProcA_exref;
  pAVar1 = AfxGetModuleState();
  local_2c.hInstance = *(HINSTANCE *)(pAVar1 + 8);
  local_2c.hCursor = DAT_004400e8;
  pAVar1 = AfxGetModuleState();
  if ((param_1 & 1U) == 0) {
    if ((param_1 & 0x20U) == 0) {
      if ((param_1 & 2U) == 0) {
        if ((param_1 & 4U) == 0) {
          if ((param_1 & 8U) == 0) {
            if ((param_1 & 0x10U) != 0) {
              iVar2 = 1;
              Ordinal_17();
              pAVar1[0x18] = (AFX_MODULE_STATE)((byte)pAVar1[0x18] | 0x10);
            }
          }
          else {
            local_2c.style = 0xb;
            local_2c.hbrBackground = (HBRUSH)0x6;
            iVar2 = RegisterWithIcon(&local_2c,"AfxFrameOrView42s",0x7a02);
            if (iVar2 != 0) {
              pAVar1[0x18] = (AFX_MODULE_STATE)((byte)pAVar1[0x18] | 8);
            }
          }
        }
        else {
          local_2c.style = 8;
          local_2c.hbrBackground = (HBRUSH)0x0;
          iVar2 = RegisterWithIcon(&local_2c,"AfxMDIFrame42s",0x7a01);
          if (iVar2 != 0) {
            pAVar1[0x18] = (AFX_MODULE_STATE)((byte)pAVar1[0x18] | 4);
          }
        }
      }
      else {
        local_2c.style = 0;
        local_2c.lpszClassName = "AfxControlBar42s";
        local_2c.hbrBackground = (HBRUSH)0x10;
        iVar2 = AfxRegisterClass(&local_2c);
        if (iVar2 != 0) {
          pAVar1[0x18] = (AFX_MODULE_STATE)((byte)pAVar1[0x18] | 2);
        }
      }
    }
    else {
      local_2c.style = local_2c.style | 0x8b;
      local_2c.lpszClassName = "AfxOleControl42s";
      iVar2 = AfxRegisterClass(&local_2c);
      if (iVar2 != 0) {
        pAVar1[0x18] = (AFX_MODULE_STATE)((byte)pAVar1[0x18] | 0x20);
      }
    }
  }
  else {
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd42s";
    iVar2 = AfxRegisterClass(&local_2c);
    if (iVar2 != 0) {
      pAVar1[0x18] = (AFX_MODULE_STATE)((byte)pAVar1[0x18] | 1);
    }
  }
  return iVar2;
}


