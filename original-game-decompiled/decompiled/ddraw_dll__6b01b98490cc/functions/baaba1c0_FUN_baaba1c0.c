
/* ==== FUN_baaba1c0 @ baaba1c0 ==== 
 * signature: undefined4 __cdecl FUN_baaba1c0(uint param_1, int param_2, int * param_3, undefined4 * param_4, int param_5, int param_6)
 * body: baaba1c0-baaba69f
 */

undefined4 __cdecl
FUN_baaba1c0(uint param_1,int param_2,int *param_3,undefined4 *param_4,int param_5,int param_6)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  uVar1 = *(uint *)(param_2 + 0x48c);
  bVar3 = false;
  *param_4 = 0;
  bVar2 = param_3[1] != *param_3;
  if ((param_1 & 4) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 0x10) == 0) {
        if ((param_1 & 8) == 0) {
          return 0x80070057;
        }
        if (bVar2) {
          if ((uVar1 & 0x400) == 0) {
            if (param_5 == 0) {
              if (param_6 == 0) {
                if ((*(uint *)(param_2 + 0x18) & 0x400) == 0) {
                  if ((*(uint *)(param_2 + 0x19c) & 0x400) == 0) {
                    bVar3 = true;
                  }
                  else {
                    param_6 = 1;
                  }
                }
                else {
                  param_5 = 1;
                }
              }
              else if ((*(uint *)(param_2 + 0x19c) & 0x400) == 0) {
                bVar3 = true;
              }
            }
            else {
              bVar3 = (*(uint *)(param_2 + 0x18) & 0x400) == 0;
            }
            if (bVar3) {
              return 0x887600dc;
            }
          }
        }
        else if ((uVar1 & 0x200) == 0) {
          if (param_5 == 0) {
            if (param_6 == 0) {
              if ((*(uint *)(param_2 + 0x18) & 0x200) == 0) {
                if ((*(uint *)(param_2 + 0x19c) & 0x200) == 0) {
                  bVar3 = true;
                }
                else {
                  param_6 = 1;
                }
              }
              else {
                param_5 = 1;
              }
            }
            else if ((*(uint *)(param_2 + 0x19c) & 0x200) == 0) {
              bVar3 = true;
            }
          }
          else {
            bVar3 = (*(uint *)(param_2 + 0x18) & 0x200) == 0;
          }
          if (bVar3) {
            return 0x887600dc;
          }
        }
        if (param_5 != 0) {
          *param_4 = 0x800000;
          return 0;
        }
        if (param_6 != 0) {
          *param_4 = 0x80000;
        }
      }
      else {
        if ((param_1 & 8) != 0) {
          return 0x80070057;
        }
        if (bVar2) {
          if ((uVar1 & 0x4000) == 0) {
            if (param_5 == 0) {
              if (param_6 == 0) {
                if ((*(uint *)(param_2 + 0x18) & 0x4000) == 0) {
                  if ((*(uint *)(param_2 + 0x19c) & 0x4000) == 0) {
                    bVar3 = true;
                  }
                  else {
                    param_6 = 1;
                  }
                }
                else {
                  param_5 = 1;
                }
              }
              else if ((*(uint *)(param_2 + 0x19c) & 0x4000) == 0) {
                bVar3 = true;
              }
            }
            else {
              bVar3 = (*(uint *)(param_2 + 0x18) & 0x4000) == 0;
            }
            if (bVar3) {
              return 0x887600dc;
            }
          }
        }
        else if ((uVar1 & 0x2000) == 0) {
          if (param_5 == 0) {
            if (param_6 == 0) {
              if ((*(uint *)(param_2 + 0x18) & 0x2000) == 0) {
                if ((*(uint *)(param_2 + 0x19c) & 0x2000) == 0) {
                  bVar3 = true;
                }
                else {
                  param_6 = 1;
                }
              }
              else {
                param_5 = 1;
              }
            }
            else if ((*(uint *)(param_2 + 0x19c) & 0x2000) == 0) {
              bVar3 = true;
            }
          }
          else {
            bVar3 = (*(uint *)(param_2 + 0x18) & 0x2000) == 0;
          }
          if (bVar3) {
            return 0x887600dc;
          }
        }
        if (param_5 != 0) {
          *param_4 = 0x400000;
          return 0;
        }
        if (param_6 != 0) {
          *param_4 = 0x40000;
          return 0;
        }
      }
    }
    else {
      if ((param_1 & 0x18) != 0) {
        return 0x80070057;
      }
      if (bVar2) {
        if ((uVar1 & 2) == 0) {
          if (param_5 == 0) {
            if (param_6 == 0) {
              if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
                if ((*(uint *)(param_2 + 0x19c) & 2) == 0) {
                  bVar3 = true;
                }
                else {
                  param_6 = 1;
                }
              }
              else {
                param_5 = 1;
              }
            }
            else if ((*(uint *)(param_2 + 0x19c) & 2) == 0) {
              bVar3 = true;
            }
          }
          else {
            bVar3 = (*(uint *)(param_2 + 0x18) & 2) == 0;
          }
          if (bVar3) {
            return 0x887600dc;
          }
        }
      }
      else if ((uVar1 & 1) == 0) {
        if (param_5 == 0) {
          if (param_6 == 0) {
            if ((*(uint *)(param_2 + 0x18) & 1) == 0) {
              if ((*(uint *)(param_2 + 0x19c) & 1) == 0) {
                bVar3 = true;
              }
              else {
                param_6 = 1;
              }
            }
            else {
              param_5 = 1;
            }
          }
          else if ((*(uint *)(param_2 + 0x19c) & 1) == 0) {
            bVar3 = true;
          }
        }
        else {
          bVar3 = (*(uint *)(param_2 + 0x18) & 1) == 0;
        }
        if (bVar3) {
          return 0x887600dc;
        }
      }
      if (param_5 != 0) {
        *param_4 = 0x200000;
        return 0;
      }
      if (param_6 != 0) {
        *param_4 = 0x20000;
        return 0;
      }
    }
  }
  else {
    if ((param_1 & 0x1a) != 0) {
      return 0x80070057;
    }
    if (bVar2) {
      if ((uVar1 & 0x20) == 0) {
        if (param_5 == 0) {
          if (param_6 == 0) {
            if ((*(uint *)(param_2 + 0x18) & 0x20) == 0) {
              if ((*(uint *)(param_2 + 0x19c) & 0x20) == 0) {
                bVar3 = true;
              }
              else {
                param_6 = 1;
              }
            }
            else {
              param_5 = 1;
            }
          }
          else if ((*(uint *)(param_2 + 0x19c) & 0x20) == 0) {
            bVar3 = true;
          }
        }
        else {
          bVar3 = (*(uint *)(param_2 + 0x18) & 0x20) == 0;
        }
        if (bVar3) {
          return 0x887600dc;
        }
      }
    }
    else if ((uVar1 & 0x10) == 0) {
      if (param_5 == 0) {
        if (param_6 == 0) {
          if ((*(uint *)(param_2 + 0x18) & 0x10) == 0) {
            if ((*(uint *)(param_2 + 0x19c) & 0x10) == 0) {
              bVar3 = true;
            }
            else {
              param_6 = 1;
            }
          }
          else {
            param_5 = 1;
          }
        }
        else if ((*(uint *)(param_2 + 0x19c) & 0x10) == 0) {
          bVar3 = true;
        }
      }
      else {
        bVar3 = (*(uint *)(param_2 + 0x18) & 0x10) == 0;
      }
      if (bVar3) {
        return 0x887600dc;
      }
    }
    if (param_5 != 0) {
      *param_4 = 0x100000;
      return 0;
    }
    if (param_6 != 0) {
      *param_4 = 0x10000;
      return 0;
    }
  }
  return 0;
}


