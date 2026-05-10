#pragma once

#include "common/rc.h"

class SQLStageEvent;

class DropTableExecutor
{
public:
  static RC execute(SQLStageEvent *sql_event);
};