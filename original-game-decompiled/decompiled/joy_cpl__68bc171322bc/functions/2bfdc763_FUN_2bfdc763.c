
/* ==== FUN_2bfdc763 @ 2bfdc763 ==== 
 * signature: bool __thiscall FUN_2bfdc763(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 2bfdc763-2bfdc828
 */

bool __thiscall
FUN_2bfdc763(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
            int param_6,int param_7,int param_8,HWND param_9,HMENU param_10,LPVOID param_11)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  HWND pHVar5;
  undefined3 extraout_var;
  LPVOID local_34;
  HINSTANCE local_30;
  HMENU local_2c;
  HWND local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  LPCSTR local_10;
  LPCSTR local_c;
  DWORD local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar3 = FUN_2bfe0d01();
  local_30 = *(HINSTANCE *)(iVar3 + 8);
  iVar3 = *(int *)this;
  local_34 = param_11;
  iVar4 = (**(code **)(iVar3 + 0x60))(&local_34);
  if (iVar4 == 0) {
    (**(code **)(iVar3 + 0xa8))();
    cVar2 = '\0';
  }
  else {
    FUN_2bfdc6cf((int)this);
    pHVar5 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    bVar1 = FUN_2bfdc714();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      (**(code **)(iVar3 + 0xa8))();
    }
    cVar2 = '\x01' - (pHVar5 == (HWND)0x0);
  }
  return (bool)cVar2;
}


