
/* ==== FUN_baaa9820 @ baaa9820 ==== 
 * signature: undefined4 __cdecl FUN_baaa9820(undefined4 * param_1, uint * param_2)
 * body: baaa9820-baaa9c9e
 */

undefined4 __cdecl FUN_baaa9820(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint *puVar5;
  
  bVar4 = false;
  if ((*(uint *)param_1[8] & 0x200) == 0) {
    if (param_2[4] == 0) {
      if (param_2[5] == 0) {
        if ((*(uint *)*param_1 & 0x200) == 0) {
          if ((*(uint *)param_1[4] & 0x200) == 0) {
            bVar4 = true;
          }
          else {
            param_2[5] = 1;
          }
        }
        else {
          param_2[4] = 1;
        }
      }
      else if ((*(uint *)param_1[4] & 0x200) == 0) {
        bVar4 = true;
      }
    }
    else if ((*(uint *)*param_1 & 0x200) == 0) {
      bVar4 = true;
    }
    if (bVar4) {
      return 0x88760136;
    }
  }
  bVar4 = false;
  uVar1 = param_2[5];
  if (uVar1 == 0) {
    puVar5 = (uint *)param_1[1];
  }
  else {
    puVar5 = (uint *)param_1[5];
  }
  uVar2 = *puVar5;
  uVar3 = *param_2;
  if (param_2[2] != uVar3) {
    if (param_2[2] < uVar3) {
      if ((uVar2 & 0x1000) == 0) {
        if (uVar3 % param_2[2] == 0) {
          if ((uVar2 & 0x2000) == 0) {
            if (param_2[4] == 0) {
              if (uVar1 == 0) {
                if ((*(uint *)param_1[1] & 0x2000) == 0) {
                  if ((*(uint *)param_1[5] & 0x2000) == 0) {
                    bVar4 = true;
                  }
                  else {
                    param_2[5] = 1;
                  }
                }
                else {
                  param_2[4] = 1;
                }
              }
              else if ((*(uint *)param_1[5] & 0x2000) == 0) {
                bVar4 = true;
              }
            }
            else if ((*(uint *)param_1[1] & 0x2000) == 0) {
              bVar4 = true;
            }
            if (bVar4) {
              return 0x88760136;
            }
          }
        }
        else {
          if (param_2[4] == 0) {
            if (uVar1 == 0) {
              if ((*(uint *)param_1[1] & 0x1000) == 0) {
                if ((*(uint *)param_1[5] & 0x1000) == 0) {
                  bVar4 = true;
                }
                else {
                  param_2[5] = 1;
                }
              }
              else {
                param_2[4] = 1;
              }
            }
            else if ((*(uint *)param_1[5] & 0x1000) == 0) {
              bVar4 = true;
            }
          }
          else if ((*(uint *)param_1[1] & 0x1000) == 0) {
            bVar4 = true;
          }
          if (bVar4) {
            return 0x88760136;
          }
        }
      }
    }
    else if ((uVar2 & 0x10000) == 0) {
      if (param_2[2] % *param_2 == 0) {
        if ((uVar2 & 0x20000) == 0) {
          if (param_2[4] == 0) {
            if (uVar1 == 0) {
              if ((*(uint *)param_1[1] & 0x20000) == 0) {
                if ((*(uint *)param_1[5] & 0x20000) == 0) {
                  bVar4 = true;
                }
                else {
                  param_2[5] = 1;
                }
              }
              else {
                param_2[4] = 1;
              }
            }
            else if ((*(uint *)param_1[5] & 0x20000) == 0) {
              bVar4 = true;
            }
          }
          else if ((*(uint *)param_1[1] & 0x20000) == 0) {
            bVar4 = true;
          }
          if (bVar4) {
            return 0x88760136;
          }
        }
      }
      else {
        if (param_2[4] == 0) {
          if (uVar1 == 0) {
            if ((*(uint *)param_1[1] & 0x10000) == 0) {
              if ((*(uint *)param_1[5] & 0x10000) == 0) {
                bVar4 = true;
              }
              else {
                param_2[5] = 1;
              }
            }
            else {
              param_2[4] = 1;
            }
          }
          else if ((*(uint *)param_1[5] & 0x10000) == 0) {
            bVar4 = true;
          }
        }
        else if ((*(uint *)param_1[1] & 0x10000) == 0) {
          bVar4 = true;
        }
        if (bVar4) {
          return 0x88760136;
        }
      }
    }
  }
  bVar4 = false;
  uVar1 = param_2[3];
  uVar3 = param_2[1];
  if (uVar3 != uVar1) {
    if (uVar1 < uVar3) {
      if ((uVar2 & 0x400) == 0) {
        if (uVar3 % uVar1 == 0) {
          if ((uVar2 & 0x800) == 0) {
            if (param_2[4] == 0) {
              if (param_2[5] == 0) {
                if ((*(uint *)param_1[1] & 0x800) == 0) {
                  if ((*(uint *)param_1[5] & 0x800) == 0) {
                    bVar4 = true;
                  }
                  else {
                    param_2[5] = 1;
                  }
                }
                else {
                  param_2[4] = 1;
                }
              }
              else if ((*(uint *)param_1[5] & 0x800) == 0) {
                bVar4 = true;
              }
            }
            else if ((*(uint *)param_1[1] & 0x800) == 0) {
              bVar4 = true;
            }
            if (bVar4) {
              return 0x88760136;
            }
          }
        }
        else {
          if (param_2[4] == 0) {
            if (param_2[5] == 0) {
              if ((*(uint *)param_1[1] & 0x400) == 0) {
                if ((*(uint *)param_1[5] & 0x400) == 0) {
                  bVar4 = true;
                }
                else {
                  param_2[5] = 1;
                }
              }
              else {
                param_2[4] = 1;
              }
            }
            else if ((*(uint *)param_1[5] & 0x400) == 0) {
              bVar4 = true;
            }
          }
          else if ((*(uint *)param_1[1] & 0x400) == 0) {
            bVar4 = true;
          }
          if (bVar4) {
            return 0x88760136;
          }
        }
      }
    }
    else if ((uVar2 & 0x4000) == 0) {
      if (uVar1 % param_2[1] != 0) {
        if (param_2[4] == 0) {
          if (param_2[5] == 0) {
            if ((*(uint *)param_1[1] & 0x4000) == 0) {
              if ((*(uint *)param_1[5] & 0x4000) == 0) {
                bVar4 = true;
              }
              else {
                param_2[5] = 1;
              }
            }
            else {
              param_2[4] = 1;
            }
          }
          else if ((*(uint *)param_1[5] & 0x4000) == 0) {
            bVar4 = true;
          }
        }
        else if ((*(uint *)param_1[1] & 0x4000) == 0) {
          bVar4 = true;
        }
        if (bVar4) {
          return 0x88760136;
        }
      }
      bVar4 = false;
      if ((uVar2 & 0x8000) == 0) {
        if (param_2[4] == 0) {
          if (param_2[5] == 0) {
            if ((*(uint *)param_1[1] & 0x8000) == 0) {
              if ((*(uint *)param_1[5] & 0x8000) == 0) {
                bVar4 = true;
              }
              else {
                param_2[5] = 1;
              }
            }
            else {
              param_2[4] = 1;
            }
          }
          else if ((*(uint *)param_1[5] & 0x8000) == 0) {
            bVar4 = true;
          }
        }
        else if ((*(uint *)param_1[1] & 0x8000) == 0) {
          bVar4 = true;
        }
        if (bVar4) {
          return 0x88760136;
        }
      }
    }
  }
  return 0;
}


