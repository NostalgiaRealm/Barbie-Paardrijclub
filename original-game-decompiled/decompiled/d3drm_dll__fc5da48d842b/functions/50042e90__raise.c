
/* ==== _raise @ 50042e90 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 50042e90-50043037
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/residual-evidence.json; Native signal-dispatch continuation after termination branch; JNZ at50042f55 reaches50042f6f directly. All original continuation instructions through final RET belong to the existing signal routine.
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/residual-evidence.json; Native signal-dispatch
   continuation after termination branch; JNZ at50042f55 reaches50042f6f directly. All original
   continuation instructions through final RET belong to the existing signal routine. */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_50050754;
    pcVar6 = DAT_50050754;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_50042f28;
  case 0xf:
    local_c = &DAT_50050760;
    pcVar6 = DAT_50050760;
    break;
  case 0x15:
    local_c = &DAT_50050758;
    pcVar6 = DAT_50050758;
    break;
  case 0x16:
    local_c = &DAT_5005075c;
    pcVar6 = DAT_5005075c;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_50042f28:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_500434e0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_500434e0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_50042f9f;
    }
  }
  else {
LAB_50042f9f:
    if (_SigNum == 8) {
      if (DAT_50050ac0 < DAT_50050ac4 + DAT_50050ac0) {
        iVar4 = DAT_50050ac0 * 0xc;
        iVar5 = DAT_50050ac0;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_50050ac4 + DAT_50050ac0);
      }
      goto LAB_50042fe6;
    }
  }
  *local_c = 0;
LAB_50042fe6:
  if (bVar1) {
    FUN_500434e0(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}


