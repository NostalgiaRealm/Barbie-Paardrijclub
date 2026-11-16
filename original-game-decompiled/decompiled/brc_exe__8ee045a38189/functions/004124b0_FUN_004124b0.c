
/* ==== FUN_004124b0 @ 004124b0 ==== 
 * signature: int * __thiscall FUN_004124b0(void * this, char * param_1)
 * body: 004124b0-004130f0
 */

int * __thiscall FUN_004124b0(void *this,char *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea21f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = __strcmpi(param_1,s_MattelLogoNode_00801a44);
  if (iVar1 == 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_Godiva__CreateNewNode__MattelLog_00801e78);
    OutputDebugStringA(&DAT_008002d0);
    pvVar2 = operator_new(0xd0);
    local_4 = 0;
    if (pvVar2 != (void *)0x0) {
      piVar3 = FUN_00420e40(pvVar2,this,param_1,s_HCLogoNode_00801e6c);
      ExceptionList = local_c;
      return piVar3;
    }
  }
  else {
    iVar1 = __strcmpi(param_1,s_HCLogoNode_00801e6c);
    if (iVar1 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_Godiva__CreateNewNode__HCLogoNod_00801e48);
      OutputDebugStringA(&DAT_008002d0);
      pvVar2 = operator_new(0xd8);
      local_4 = 1;
      if (pvVar2 != (void *)0x0) {
        piVar3 = FUN_004198b0(pvVar2,this,param_1,s_BarbieSoftLogoNode_00801e34);
        ExceptionList = local_c;
        return piVar3;
      }
    }
    else {
      iVar1 = __strcmpi(param_1,s_BarbieSoftLogoNode_00801e34);
      if (iVar1 == 0) {
        OutputDebugStringA(&DAT_008002d0);
        OutputDebugStringA(s_Godiva__CreateNewNode__BarbieSof_00801e08);
        OutputDebugStringA(&DAT_008002d0);
        pvVar2 = operator_new(0xd0);
        local_4 = 2;
        if (pvVar2 != (void *)0x0) {
          piVar3 = FUN_00409f40(pvVar2,this,param_1,"preferences");
          ExceptionList = local_c;
          return piVar3;
        }
      }
      else {
        iVar1 = __strcmpi(param_1,"preferences");
        if (iVar1 == 0) {
          OutputDebugStringA(&DAT_008002d0);
          OutputDebugStringA(s_Godiva__CreateNewNode__Preferenc_00801de0);
          OutputDebugStringA(&DAT_008002d0);
          pvVar2 = operator_new(0x1fc);
          local_4 = 3;
          if (pvVar2 != (void *)0x0) {
            piVar3 = FUN_00421520(pvVar2,this,param_1);
            ExceptionList = local_c;
            return piVar3;
          }
        }
        else {
          iVar1 = __strcmpi(param_1,"signin");
          if (iVar1 == 0) {
            OutputDebugStringA(&DAT_008002d0);
            OutputDebugStringA(s_Godiva__CreateNewNode__SignIn___00801dc0);
            OutputDebugStringA(&DAT_008002d0);
            pvVar2 = operator_new(0x25c);
            local_4 = 4;
            if (pvVar2 != (void *)0x0) {
              piVar3 = FUN_004274c0(pvVar2,this,param_1);
              ExceptionList = local_c;
              return piVar3;
            }
          }
          else {
            iVar1 = __strcmpi(param_1,"stable");
            if (iVar1 == 0) {
              OutputDebugStringA(&DAT_008002d0);
              OutputDebugStringA(s_Godiva__CreateNewNode__Stable___00801da0);
              OutputDebugStringA(&DAT_008002d0);
              pvVar2 = operator_new(0x25c);
              local_4 = 5;
              if (pvVar2 != (void *)0x0) {
                piVar3 = FUN_00429e80(pvVar2,this,param_1);
                ExceptionList = local_c;
                return piVar3;
              }
            }
            else {
              iVar1 = __strcmpi(param_1,"tackroom");
              if (iVar1 == 0) {
                OutputDebugStringA(&DAT_008002d0);
                OutputDebugStringA(s_Godiva__CreateNewNode_TackRoom__00801d80);
                OutputDebugStringA(&DAT_008002d0);
                pvVar2 = operator_new(0x2a0);
                local_4 = 6;
                if (pvVar2 != (void *)0x0) {
                  piVar3 = FUN_0042c170(pvVar2,this,param_1);
                  ExceptionList = local_c;
                  return piVar3;
                }
              }
              else {
                iVar1 = __strcmpi(param_1,"bulletinboard");
                if (iVar1 == 0) {
                  OutputDebugStringA(&DAT_008002d0);
                  OutputDebugStringA(s_Godiva__CreateNewNode__bulletinb_00801d58);
                  OutputDebugStringA(&DAT_008002d0);
                  pvVar2 = operator_new(0x1f8);
                  local_4 = 7;
                  if (pvVar2 != (void *)0x0) {
                    piVar3 = FUN_0040de80(pvVar2,this,param_1);
                    ExceptionList = local_c;
                    return piVar3;
                  }
                }
                else {
                  iVar1 = __strcmpi(param_1,"grooming");
                  if (iVar1 == 0) {
                    OutputDebugStringA(&DAT_008002d0);
                    OutputDebugStringA(s_Godiva__CreateNewNode__Grooming___00801d34);
                    OutputDebugStringA(&DAT_008002d0);
                    pvVar2 = operator_new(600);
                    local_4 = 8;
                    if (pvVar2 != (void *)0x0) {
                      piVar3 = FUN_00413c50(pvVar2,this,param_1);
                      ExceptionList = local_c;
                      return piVar3;
                    }
                  }
                  else {
                    iVar1 = __strcmpi(param_1,"carousel");
                    if (iVar1 == 0) {
                      OutputDebugStringA(&DAT_008002d0);
                      OutputDebugStringA(s_Godiva__CreateNewNode__Carousel___00801d10);
                      OutputDebugStringA(&DAT_008002d0);
                      pvVar2 = operator_new(0x224);
                      local_4 = 9;
                      if (pvVar2 != (void *)0x0) {
                        piVar3 = FUN_0040f9d0(pvVar2,this,param_1);
                        ExceptionList = local_c;
                        return piVar3;
                      }
                    }
                    else {
                      iVar1 = __strcmpi(param_1,"applesort");
                      if (iVar1 == 0) {
                        OutputDebugStringA(&DAT_008002d0);
                        OutputDebugStringA(s_Godiva__CreateNewNode__AppleSort_00801cec);
                        OutputDebugStringA(&DAT_008002d0);
                        pvVar2 = operator_new(0x270);
                        local_4 = 10;
                        if (pvVar2 != (void *)0x0) {
                          piVar3 = FUN_00401580(pvVar2,this,param_1);
                          ExceptionList = local_c;
                          return piVar3;
                        }
                      }
                      else {
                        iVar1 = __strcmpi(param_1,"leapfrog");
                        if (iVar1 == 0) {
                          OutputDebugStringA(&DAT_008002d0);
                          OutputDebugStringA(s_Godiva__CreateNewNode__leapfrog___00801cc8);
                          OutputDebugStringA(&DAT_008002d0);
                          pvVar2 = operator_new(0x270);
                          local_4 = 0xb;
                          if (pvVar2 != (void *)0x0) {
                            piVar3 = FUN_0041f1e0(pvVar2,this,param_1);
                            ExceptionList = local_c;
                            return piVar3;
                          }
                        }
                        else {
                          iVar1 = __strcmpi(param_1,"yard");
                          if (iVar1 == 0) {
                            OutputDebugStringA(&DAT_008002d0);
                            OutputDebugStringA(s_Godiva__CreateNewNode__yard___00801ca8);
                            OutputDebugStringA(&DAT_008002d0);
                            pvVar2 = operator_new(0x214);
                            local_4 = 0xc;
                            if (pvVar2 != (void *)0x0) {
                              piVar3 = FUN_0043d0f0(pvVar2,this,param_1);
                              ExceptionList = local_c;
                              return piVar3;
                            }
                          }
                          else {
                            iVar1 = __strcmpi(param_1,"vinegame");
                            if (iVar1 == 0) {
                              OutputDebugStringA(&DAT_008002d0);
                              OutputDebugStringA(s_Godiva__CreateNewNode__vinegame___00801c84);
                              OutputDebugStringA(&DAT_008002d0);
                              pvVar2 = operator_new(0x28c);
                              local_4 = 0xd;
                              if (pvVar2 != (void *)0x0) {
                                piVar3 = FUN_0043c410(pvVar2,this,param_1);
                                ExceptionList = local_c;
                                return piVar3;
                              }
                            }
                            else {
                              iVar1 = __strcmpi(param_1,"bellgame");
                              if (iVar1 == 0) {
                                OutputDebugStringA(&DAT_008002d0);
                                OutputDebugStringA(s_Godiva__CreateNewNode__bellgame___00801c60);
                                OutputDebugStringA(&DAT_008002d0);
                                pvVar2 = operator_new(0x25c);
                                local_4 = 0xe;
                                if (pvVar2 != (void *)0x0) {
                                  piVar3 = FUN_0040a8d0(pvVar2,this,param_1);
                                  ExceptionList = local_c;
                                  return piVar3;
                                }
                              }
                              else {
                                iVar1 = __strcmpi(param_1,"opendoor");
                                if (iVar1 == 0) {
                                  OutputDebugStringA(&DAT_008002d0);
                                  OutputDebugStringA(s_Godiva__CreateNewNode__OpenDoor___00801c3c);
                                  OutputDebugStringA(&DAT_008002d0);
                                  pvVar2 = operator_new(0x1c4);
                                  local_4 = 0xf;
                                  if (pvVar2 != (void *)0x0) {
                                    piVar3 = FUN_00421050(pvVar2,this,param_1);
                                    ExceptionList = local_c;
                                    return piVar3;
                                  }
                                }
                                else {
                                  iVar1 = __strcmpi(param_1,"finalpayoff");
                                  if (iVar1 == 0) {
                                    OutputDebugStringA(&DAT_008002d0);
                                    OutputDebugStringA(s_Godiva__CreateNewNode__FinalPayo_00801c14);
                                    OutputDebugStringA(&DAT_008002d0);
                                    pvVar2 = operator_new(0x1c4);
                                    local_4 = 0x10;
                                    if (pvVar2 != (void *)0x0) {
                                      piVar3 = FUN_004119a0(pvVar2,this,param_1);
                                      ExceptionList = local_c;
                                      return piVar3;
                                    }
                                  }
                                  else {
                                    iVar1 = __strcmpi(param_1,"intromovie");
                                    if (iVar1 == 0) {
                                      OutputDebugStringA(&DAT_008002d0);
                                      OutputDebugStringA(s_Godiva__CreateNewNode__IntroMove_00801bf0
                                                        );
                                      OutputDebugStringA(&DAT_008002d0);
                                      pvVar2 = operator_new(0x1c8);
                                      local_4 = 0x11;
                                      if (pvVar2 != (void *)0x0) {
                                        piVar3 = FUN_0041e980(pvVar2,this,param_1);
                                        ExceptionList = local_c;
                                        return piVar3;
                                      }
                                    }
                                    else {
                                      iVar1 = __strcmpi(param_1,"race");
                                      if (iVar1 == 0) {
                                        OutputDebugStringA(&DAT_008002d0);
                                        OutputDebugStringA(s_Godiva__CreateNewNode__Race___00801bd0)
                                        ;
                                        OutputDebugStringA(&DAT_008002d0);
                                        pvVar2 = operator_new(0x284);
                                        local_4 = 0x12;
                                        if (pvVar2 != (void *)0x0) {
                                          piVar3 = FUN_00422e90(pvVar2,this,param_1);
                                          ExceptionList = local_c;
                                          return piVar3;
                                        }
                                      }
                                      else {
                                        iVar1 = __strcmpi(param_1,"appleW");
                                        if (iVar1 == 0) {
                                          OutputDebugStringA(&DAT_008002d0);
                                          OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__Apple_Wes_00801bac);
                                          OutputDebugStringA(&DAT_008002d0);
                                          pvVar2 = operator_new(0x7fc);
                                          local_4 = 0x13;
                                          if (pvVar2 != (void *)0x0) {
                                            piVar3 = FUN_0040a240(pvVar2,this,param_1);
                                            ExceptionList = local_c;
                                            return piVar3;
                                          }
                                        }
                                        else {
                                          iVar1 = __strcmpi(param_1,"cottageL");
                                          if (iVar1 == 0) {
                                            OutputDebugStringA(&DAT_008002d0);
                                            OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__CottageWa_00801b84);
                                            OutputDebugStringA(&DAT_008002d0);
                                            pvVar2 = operator_new(0x7fc);
                                            local_4 = 0x14;
                                            if (pvVar2 != (void *)0x0) {
                                              piVar3 = FUN_0040a3a0(pvVar2,this,param_1);
                                              ExceptionList = local_c;
                                              return piVar3;
                                            }
                                          }
                                          else {
                                            iVar1 = __strcmpi(param_1,"bridgeS");
                                            if (iVar1 == 0) {
                                              OutputDebugStringA(&DAT_008002d0);
                                              OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__OldBridge_00801b5c);
                                              OutputDebugStringA(&DAT_008002d0);
                                              pvVar2 = operator_new(0x7fc);
                                              local_4 = 0x15;
                                              if (pvVar2 != (void *)0x0) {
                                                piVar3 = FUN_0040a450(pvVar2,this,param_1);
                                                ExceptionList = local_c;
                                                return piVar3;
                                              }
                                            }
                                            else {
                                              iVar1 = __strcmpi(param_1,"rainbowS");
                                              if (iVar1 == 0) {
                                                OutputDebugStringA(&DAT_008002d0);
                                                OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__RainbowFa_00801b34);
                                                OutputDebugStringA(&DAT_008002d0);
                                                pvVar2 = operator_new(0x7fc);
                                                local_4 = 0x16;
                                              }
                                              else {
                                                iVar1 = __strcmpi(param_1,"rabbitE");
                                                if (iVar1 == 0) {
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__Rabbit_Ea_00801b0c);
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  pvVar2 = operator_new(0x7fc);
                                                  local_4 = 0x17;
                                                  if (pvVar2 == (void *)0x0) {
                                                    ExceptionList = local_c;
                                                    return (int *)0x0;
                                                  }
                                                  piVar3 = FUN_0040a500(pvVar2,this,param_1);
                                                  ExceptionList = local_c;
                                                  return piVar3;
                                                }
                                                iVar1 = __strcmpi(param_1,"beachE");
                                                if (iVar1 == 0) {
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__Beach_Eas_00801ae8);
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  pvVar2 = operator_new(0x7fc);
                                                  local_4 = 0x18;
                                                  if (pvVar2 == (void *)0x0) {
                                                    ExceptionList = local_c;
                                                    return (int *)0x0;
                                                  }
                                                  piVar3 = FUN_0040a2f0(pvVar2,this,param_1);
                                                  ExceptionList = local_c;
                                                  return piVar3;
                                                }
                                                iVar1 = __strcmpi(param_1,"rainbowS");
                                                if (iVar1 != 0) {
                                                  iVar1 = __strcmpi(param_1,"wishingL");
                                                  if (iVar1 == 0) {
                                                    OutputDebugStringA(&DAT_008002d0);
                                                    OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__WishingWa_00801ac0);
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  pvVar2 = operator_new(0x7fc);
                                                  local_4 = 0x1a;
                                                  if (pvVar2 == (void *)0x0) {
                                                    ExceptionList = local_c;
                                                    return (int *)0x0;
                                                  }
                                                  piVar3 = FUN_0040a660(pvVar2,this,param_1);
                                                  ExceptionList = local_c;
                                                  return piVar3;
                                                  }
                                                  iVar1 = __strcmpi(param_1,"credits");
                                                  if (iVar1 != 0) {
                                                    OutputDebugStringA(&DAT_008002d0);
                                                    OutputDebugStringA(s_____ERROR_____00800768);
                                                    OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__no_match___00801a78);
                                                  OutputDebugStringA(s_____ERROR_____00800768);
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  pvVar2 = operator_new(0x214);
                                                  local_4 = 0x1c;
                                                  if (pvVar2 == (void *)0x0) {
                                                    ExceptionList = local_c;
                                                    return (int *)0x0;
                                                  }
                                                  piVar3 = FUN_0043d0f0(pvVar2,this,param_1);
                                                  ExceptionList = local_c;
                                                  return piVar3;
                                                  }
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__Credits___00801a9c);
                                                  OutputDebugStringA(&DAT_008002d0);
                                                  pvVar2 = operator_new(0x1c8);
                                                  local_4 = 0x1b;
                                                  if (pvVar2 == (void *)0x0) {
                                                    ExceptionList = local_c;
                                                    return (int *)0x0;
                                                  }
                                                  piVar3 = FUN_00410e90(pvVar2,this,param_1);
                                                  ExceptionList = local_c;
                                                  return piVar3;
                                                }
                                                OutputDebugStringA(&DAT_008002d0);
                                                OutputDebugStringA(
                                                  s_Godiva__CreateNewNode__RainbowFa_00801b34);
                                                OutputDebugStringA(&DAT_008002d0);
                                                pvVar2 = operator_new(0x7fc);
                                                local_4 = 0x19;
                                              }
                                              if (pvVar2 != (void *)0x0) {
                                                piVar3 = FUN_0040a5b0(pvVar2,this,param_1);
                                                ExceptionList = local_c;
                                                return piVar3;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return (int *)0x0;
}


