
/* ==== FUN_0040932c @ 0040932c ==== 
 * signature: CImageList * __thiscall FUN_0040932c(void * this, byte param_1)
 * body: 0040932c-00409349
 */

CImageList * __thiscall FUN_0040932c(void *this,byte param_1)

{
  CImageList::~CImageList(this);
  if ((param_1 & 1) != 0) {
    FUN_0041baa4(this);
  }
  return this;
}


