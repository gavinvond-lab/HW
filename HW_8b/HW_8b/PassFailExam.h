#pragma once
#include "PassFailActivity.h"
class PassFailExam : public PassFailActivity
{
	int numQuestions;
	double pointsEach;
	int numMissed;

public:
	PassFailExam();
	PassFailExam(int questions, int missed, double mps);
	~PassFailExam();

	void set(int questions, int missed);
	int getNumQuestion() const;
	double getPointsEach() const;
	int getNumMissed() const;

};

