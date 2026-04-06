#pragma once
#include "GradedActivity.h"

class PassFailActivity : public GradedActivity
{
protected:
	double minPassingScore;

public:
	PassFailActivity();
	PassFailActivity(double mps);

	double getMinPassingScore();
	char getLetterGrade();
};

